extern char L_809d24a8[];
extern void buf_alloc(void);
extern void buf_control(void);
extern void buf_free(void);
extern void buf_init(void);
extern void buf_num_alloc(void);

const struct {
    unsigned int size;
    void *address;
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
} cinit_shared_module_ialg_fxns = {
    36U,
    L_809d24a8,
    {
        .implementation_id = L_809d24a8,
        .activate = 0,
        .alloc = buf_alloc,
        .control = buf_control,
        .deactivate = 0,
        .free = buf_free,
        .init = buf_init,
        .moved = 0,
        .num_alloc = buf_num_alloc,
    },
};
