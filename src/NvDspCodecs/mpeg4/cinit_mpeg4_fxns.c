extern void mpeg4_alg_activate(void);
extern void mpeg4_alg_alloc(void);
extern void mpeg4_alg_control(void);
extern void mpeg4_alg_deactivate(void);
extern void mpeg4_alg_free(void);
extern void mpeg4_alg_init(void);
extern void mpeg4_alg_moved(void);
extern void mpeg4_alg_num_alloc(void);
extern void mpeg4_process(void);
extern void mpeg4_control(void);
extern void L_8076b50c(void);
extern void L_8076b590(void);
extern void L_8076c8e0(void);
extern void mpeg4_version(void);
extern void L_8076b420(void);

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
} cinit_mpeg4_fxns = {
    64U,
    0x8081cda4U,
    {
        .implementation_id = 0,
        .activate = mpeg4_alg_activate,
        .alloc = mpeg4_alg_alloc,
        .control = mpeg4_alg_control,
        .deactivate = mpeg4_alg_deactivate,
        .free = mpeg4_alg_free,
        .init = mpeg4_alg_init,
        .moved = mpeg4_alg_moved,
        .num_alloc = mpeg4_alg_num_alloc,
        .process = mpeg4_process,
        .xdm_control = mpeg4_control,
        .codec = {
            L_8076b50c,
            L_8076b590,
            L_8076c8e0,
            mpeg4_version,
            L_8076b420,
        },
    },
};
