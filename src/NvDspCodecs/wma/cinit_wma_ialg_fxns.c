extern void wma_alg_alloc(void);
extern void wma_alg_control(void);
extern void wma_alg_free(void);
extern void wma_alg_init(void);
extern void wma_alg_moved(void);
extern void wma_alg_num_alloc(void);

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
} cinit_wma_ialg_fxns = {
    36U,
    0x8081ca6cU,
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
    },
};
