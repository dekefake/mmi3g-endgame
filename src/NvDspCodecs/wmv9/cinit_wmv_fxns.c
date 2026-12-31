extern void wmv_alg_alloc(void);
extern void wmv_alg_free(void);
extern void wmv_alg_init(void);
extern void wmv_alg_num_alloc(void);
extern void wmv_process(void);
extern void wmv_control(void);
extern void fn_80735440(void);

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
        void (*version)(void);
    } data;
} cinit_wmv_fxns = {
    48U,
    0x8081bcd8U,
    {
        .implementation_id = (const void *)0x8081bcd8U,
        .activate = 0,
        .alloc = wmv_alg_alloc,
        .control = 0,
        .deactivate = 0,
        .free = wmv_alg_free,
        .init = wmv_alg_init,
        .moved = 0,
        .num_alloc = wmv_alg_num_alloc,
        .process = wmv_process,
        .xdm_control = wmv_control,
        .version = fn_80735440,
    },
};
