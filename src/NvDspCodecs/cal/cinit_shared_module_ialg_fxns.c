extern char L_809d24a8[];
extern void L_809d1b6c(void);
extern void L_809d1c60(void);
extern void L_809d1be8(void);
extern void L_809d1ac8(void);
extern void L_809d1ac0(void);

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
        .alloc = L_809d1b6c,
        .control = L_809d1c60,
        .deactivate = 0,
        .free = L_809d1be8,
        .init = L_809d1ac8,
        .moved = 0,
        .num_alloc = L_809d1ac0,
    },
};
