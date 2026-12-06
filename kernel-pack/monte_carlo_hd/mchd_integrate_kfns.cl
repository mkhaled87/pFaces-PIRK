__kernel void mc_integrate_1( 
    __global float *final_state, 
    __global float *input,
    __global float *k0,
    __global float *k1,
    __global float *k2,
    __global float *k3,
    __global float *tmp,
    __global float *t){

	unsigned int i = get_global_id(0);
	unsigned int li = i - get_global_offset(0);

	k0[li] = dynamics_element_global(final_state, input, *t, i);
	tmp[li] = final_state[i] + RK4_H / 2.0f * k0[li];
}

__kernel void mc_integrate_2( 
    __global float *final_state, 
    __global float *input,
    __global float *k0,
    __global float *k1,
    __global float *k2,
    __global float *k3,
    __global float *tmp,
    __global float *t){

	unsigned int i = get_global_id(0);
	unsigned int li = i - get_global_offset(0);

	k1[li] = dynamics_element_global(tmp, input, *t + 0.5f * step_size, i);
	k3[li] = final_state[i] + RK4_H / 2.0f * k1[li];
}

__kernel void mc_integrate_3( 
    __global float *final_state, 
    __global float *input,
    __global float *k0,
    __global float *k1,
    __global float *k2,
    __global float *k3,
    __global float *tmp,
    __global float *t){

	unsigned int i = get_global_id(0);
	unsigned int li = i - get_global_offset(0);

	k2[li] = dynamics_element_global(k3, input, *t + 0.5f * step_size, i);
	tmp[li] = final_state[i] + RK4_H * k2[li];
}

__kernel void mc_integrate_4( 
    __global float *final_state, 
    __global float *input,
    __global float *k0,
    __global float *k1,
    __global float *k2,
    __global float *k3,
    __global float *tmp,
    __global float *t){

	unsigned int i = get_global_id(0);
	unsigned int li = i - get_global_offset(0);

	float k3_val = dynamics_element_global(tmp, input, *t + step_size, i);
	k3[li] = k3_val;
	final_state[li] = final_state[li] + (RK4_H / 6.0f) * (k0[li] + 2.0f * k1[li] + 2.0f * k2[li] + k3_val);

	if (i == 0)
		*t += RK4_H;
}
