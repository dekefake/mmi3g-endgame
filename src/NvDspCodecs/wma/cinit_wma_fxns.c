extern void wma_alg_alloc(void);
extern void wma_alg_control(void);
extern void wma_alg_free(void);
extern void wma_alg_init(void);
extern void wma_alg_moved(void);
extern void wma_alg_num_alloc(void);
extern void wma_process(void);
extern void wma_control(void);
extern void wma_version(void);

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
} cinit_wma_fxns = {
    48U,
    0x8081ca3cU,
    {
        .implementation_id = (const void *)0x8081ca6cU,
        .activate = 0,
        .alloc = wma_alg_alloc,
        .control = wma_alg_control,
        .deactivate = 0,
        .free = wma_alg_free,
        .init = wma_alg_init,
        .moved = wma_alg_moved,
        .num_alloc = wma_alg_num_alloc,
        .process = wma_process,
        .xdm_control = wma_control,
        .version = wma_version,
    },
};
