/* asmtree-cflags: -gcc=q3.3 -O2 */
extern const char mixer_set_resource_outputs[];
extern const char mixer_set_resource_inputs[];
extern const char mixer_set_resource_gain[];
extern const char mixer_set_resource_delay[];
extern const char mixer_set_resource_max_delay[];
extern const char mixer_set_resource_tracelevel[];

extern const char * mixer_resources[7] = {
    mixer_set_resource_outputs, mixer_set_resource_inputs, mixer_set_resource_gain,
    mixer_set_resource_delay, mixer_set_resource_max_delay, mixer_set_resource_tracelevel, 0
};
