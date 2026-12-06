__kernel void ctmm_initialize( 
    __global float *initial_state,
    __global float *final_state, 
    __global float *input,
    __global float *k0,
    __global float *k1,
    __global float *k2,
    __global float *k3,
    __global float *tmp,
    __global float *t)
{
    unsigned int i = get_global_id(0);
    unsigned int li = i - get_global_offset(0);
    if ((int)i - @@states_dim@@ < 0) {
        /* The index is in the 'upper half', so we're computing g(x,u,xhat,uhat). */
        initial_state[li] = initial_state_lower_bound(i);
        final_state[li] = initial_state[li];
        input[li] = input_lower_bound(i);
    }
    else {
        /* the index is in the 'lower half', so we're computing g(xhat,uhat,x,u). */
        initial_state[li] = initial_state_upper_bound(i - @@states_dim@@);
        final_state[li] = initial_state[li];
        input[li] = input_upper_bound(i - @@states_dim@@);
    }
    k0[li] = 0.0f;
    k1[li] = 0.0f;
    k2[li] = 0.0f;
    k3[li] = 0.0f;
    tmp[li] = 0.0f;
    if (i == 0)
        *t = @@initial_time@@f;
}
