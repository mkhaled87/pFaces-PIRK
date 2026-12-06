__kernel void mc_initialize( 
    __global float *rands,
    __global float *final_state, 
    __global float *input,
    __global float *k0,
    __global float *k1,
    __global float *k2,
    __global float *k3,
    __global float *tmp,
    __global float *t,
    __global float *reachlb,
    __global float *reachub) {

	unsigned int i = get_global_id(0);
	unsigned int li = i - get_global_offset(0);
	float x_low, x_up, u_low, u_up;
	float randValue = rands[i];
	
	// using the last final state to expand the reach set
	// note that this function will be called for each sample iteration
	if (final_state[li] == 0.0f && reachlb[li] == 0.0f && reachub[li] == 0.0f) {
		reachlb[li] = initial_state_lower_bound(i);
		reachub[li] = initial_state_upper_bound(i);
	}
	else {
		if (final_state[li] < reachlb[li])
			reachlb[li] = final_state[li];
		if (final_state[li] > reachub[li])
			reachub[li] = final_state[li];
	}

	// generating a random state/input
	x_low = initial_state_lower_bound(i);
	x_up = initial_state_upper_bound(i);
	u_low = input_lower_bound(i);
	u_up = input_upper_bound(i);
	final_state[li] = x_low + randValue * (x_up - x_low);
	input[li] = u_low + randValue * (u_up - u_low);

	// initializations
	k0[li] = 0.0f;
	k1[li] = 0.0f;
	k2[li] = 0.0f;
	k3[li] = 0.0f;
	tmp[li] = 0.0f;

	if (i == 0)
		*t = @@initial_time@@f;
}
