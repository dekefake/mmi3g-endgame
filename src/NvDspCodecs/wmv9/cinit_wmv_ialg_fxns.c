extern void L_807d9920(void);
extern void L_807ce3a0(void);
extern void L_807d9940(void);
extern void L_807d98e0(void);
extern void L_807d71a0(void);
extern void L_807ce140(void);
extern void L_807d9400(void);
extern void L_807d94e0(void);
extern void wmv_version(void);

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
        void (*version)(void);
    } data;
} cinit_wmv_ialg_fxns = {
    40U,
    0x8081bc64U,
    {
        .implementation_id = (const void *)0x8081bc64U,
        .activate = L_807d9920,
        .alloc = L_807ce3a0,
        .control = L_807d9940,
        .deactivate = L_807d98e0,
        .free = L_807d71a0,
        .init = L_807ce140,
        .moved = L_807d9400,
        .num_alloc = L_807d94e0,
        .version = wmv_version,
    },
};
