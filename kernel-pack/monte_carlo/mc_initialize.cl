__kernel void mc_initialize( 
    __global float *initial_state,
    __global float *final_state, 
    __global float *input,
    __global float *k0,
    __global float *k1,
    __global float *k2,
    __global float *k3,
    __global float *tmp,
    __global float *t,
    __global float *rands1,
    __global float *rands2) {

	unsigned int sample_idx = get_global_id(0);
	unsigned int state_idx = get_global_id(1);
	unsigned int local_sample = sample_idx - get_global_offset(0);
	unsigned int flat_idx = local_sample * @@states_dim@@ + state_idx;

	float x_low, x_up, u_low, u_up;
	x_low = initial_state_lower_bound(state_idx);
	x_up = initial_state_upper_bound(state_idx);
	u_low = input_lower_bound(state_idx);
	u_up = input_upper_bound(state_idx);

	initial_state[flat_idx] = x_low + rands1[flat_idx] * (x_up - x_low);
	final_state[flat_idx] = initial_state[flat_idx];
	input[flat_idx] = u_low + rands2[flat_idx] * (u_up - u_low);

	k0[flat_idx] = 0.0f;
	k1[flat_idx] = 0.0f;
	k2[flat_idx] = 0.0f;
	k3[flat_idx] = 0.0f;
	tmp[flat_idx] = 0.0f;

	if (sample_idx == 0 && state_idx == 0)
		*t = @@initial_time@@f;
}
