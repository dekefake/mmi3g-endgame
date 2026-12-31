extern void divx_alg_activate(void);
extern void divx3_alg_alloc(void);
extern void divx3_alg_control(void);
extern void divx_alg_deactivate(void);
extern void divx3_alg_free(void);
extern void divx3_alg_init(void);
extern void divx_alg_moved(void);
extern void divx3_alg_num_alloc(void);
extern void divx_control(void);
extern void L_807913a8(void);
extern void L_80791d80(void);
extern void L_807d7240(void);
extern void L_807912bc(void);

const struct {
    unsigned int size;
    unsigned int address;
    struct {
        const void *implementation_id;
        void (*activate)(void);
        void (*alloc)(void);
        void (*control)(void);
        void (*deactivate)(void);
        void (*free)(void);
        void (*init)(void);
        void (*moved)(void);
        void (*num_alloc)(void);
        void (*process)(void);
        void (*xdm_control)(void);
        void (*codec[5])(void);
    } data;
} cinit_divx_fxns = {
    64U,
    0x8081c2e8U,
    {
        .implementation_id = 0,
        .activate = divx_alg_activate,
        .alloc = divx3_alg_alloc,
        .control = divx3_alg_control,
        .deactivate = divx_alg_deactivate,
        .free = divx3_alg_free,
        .init = divx3_alg_init,
        .moved = divx_alg_moved,
        .num_alloc = divx3_alg_num_alloc,
        .process = 0,
        .xdm_control = divx_control,
        .codec = {
            0,
            L_807913a8,
            L_80791d80,
            L_807d7240,
            L_807912bc,
        },
    },
};
