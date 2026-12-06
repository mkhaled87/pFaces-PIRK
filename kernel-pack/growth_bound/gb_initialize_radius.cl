__kernel 
void gb_initialize_radius( 
    __global float *initial_state,
    __global float *final_state, 
    __global float *input,
    __global float *k0,
    __global float *k1,
    __global float *k2,
    __global float *k3,
    __global float *tmp,
    __global float *t){

	float x_low, x_up, u_low, u_up;

	unsigned int i = get_global_id(0);
	unsigned int li = i - get_global_offset(0);
	x_low = initial_state_lower_bound(i);
	x_up = initial_state_upper_bound(i);
	u_low = input_lower_bound(i);
	u_up = input_upper_bound(i);

	/* for the radius dynamics, we want the initial state to be the radius of the interval 
	* (hence the name), that is one-half the distance between the upper and lower bound. */
	initial_state[li] = 0.5f * (x_up - x_low);
	final_state[li] = initial_state[li];
	k0[li] = 0.0f;
	k1[li] = 0.0f;
	k2[li] = 0.0f;
	k3[li] = 0.0f;
	tmp[li] = 0.0f;
	input[li] = 0.5f * (u_up - u_low);

	if(i == 0)
		*t = @@initial_time@@f;
}