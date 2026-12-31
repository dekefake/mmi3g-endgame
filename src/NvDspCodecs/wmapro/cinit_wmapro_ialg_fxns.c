extern void wmapro_alg_alloc(void);
extern void wmapro_alg_control(void);
extern void wmapro_alg_free(void);
extern void wmapro_alg_init(void);
extern void wmapro_alg_moved(void);
extern void wmapro_alg_num_alloc(void);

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
    } data;
    unsigned char pad[4];
} cinit_wmapro_ialg_fxns = {
    36U,
    0x8081ce84U,
    {
        .implementation_id = (const void *)0x8081ce84U,
        .activate = 0,
        .alloc = wmapro_alg_alloc,
        .control = wmapro_alg_control,
        .deactivate = 0,
        .free = wmapro_alg_free,
        .init = wmapro_alg_init,
        .moved = wmapro_alg_moved,
        .num_alloc = wmapro_alg_num_alloc,
    },
};
