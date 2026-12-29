extern void L_8090bca0(void);
extern void L_8090d240(void);
extern void L_8090cf60(void);

void (*const mc_interp_funcs[3])(void) = {
    L_8090bca0,
    L_8090d240,
    L_8090cf60,
};
