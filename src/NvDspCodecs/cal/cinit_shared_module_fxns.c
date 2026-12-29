extern char L_809d2480[];
extern char L_809d24a8[];
extern void L_809d1b6c(void);
extern void L_809d1c60(void);
extern void L_809d1be8(void);
extern void L_809d1ac8(void);
extern void L_809d1ac0(void);
extern void L_809d1c54(void);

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
        void (*version)(void);
    } data;
} cinit_shared_module_fxns = {
    40U,
    L_809d2480,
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
        .version = L_809d1c54,
    },
};
