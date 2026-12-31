extern void mpeg4_mc_half_hv(void);
extern void mpeg4_mc_half_h(void);
extern void mpeg4_mc_half_v(void);

void (*const mpeg4_mc_half_funcs[3])(void) = {
    mpeg4_mc_half_hv,
    mpeg4_mc_half_h,
    mpeg4_mc_half_v,
};
