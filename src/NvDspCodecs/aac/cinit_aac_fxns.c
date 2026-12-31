extern void aac_alg_alloc(void);
extern void aac_alg_control(void);
extern void aac_alg_free(void);
extern void aac_alg_init(void);
extern void aac_alg_moved(void);
extern void aac_alg_num_alloc(void);
extern void aac_process(void);
extern void aac_control(void);
extern void aac_version(void);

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
} cinit_aac_fxns = {
    48U,
    0x8081c850U,
    {
        .implementation_id = (const void *)0x8081c850U,
        .activate = 0,
        .alloc = aac_alg_alloc,
        .control = aac_alg_control,
        .deactivate = 0,
        .free = aac_alg_free,
        .init = aac_alg_init,
        .moved = aac_alg_moved,
        .num_alloc = aac_alg_num_alloc,
        .process = aac_process,
        .xdm_control = aac_control,
        .version = aac_version,
    },
};
