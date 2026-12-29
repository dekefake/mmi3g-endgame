extern void divx3_mc_half_hv(void);
extern void divx3_mc_half_h(void);
extern void divx3_mc_half_v(void);

void (*const divx3_mc_half_funcs[3])(void) = {
    divx3_mc_half_hv,
    divx3_mc_half_h,
    divx3_mc_half_v,
};
