extern void mpeg2_alg_activate(void);
extern void mpeg2_alg_alloc(void);
extern void mpeg2_alg_control(void);
extern void mpeg2_alg_deactivate(void);
extern void mpeg2_alg_free(void);
extern void mpeg2_alg_init(void);
extern void mpeg2_alg_moved(void);
extern void mpeg2_alg_num_alloc(void);
extern void mpeg2_process(void);
extern void mpeg2_control(void);
extern void L_8076fdf8(void);
extern void L_80770158(void);
extern void L_80774320(void);
extern void mpeg2_version(void);
extern void L_80774160(void);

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
} cinit_mpeg2_fxns = {
    64U,
    0x8081cea8U,
    {
        .implementation_id = 0,
        .activate = mpeg2_alg_activate,
        .alloc = mpeg2_alg_alloc,
        .control = mpeg2_alg_control,
        .deactivate = mpeg2_alg_deactivate,
        .free = mpeg2_alg_free,
        .init = mpeg2_alg_init,
        .moved = mpeg2_alg_moved,
        .num_alloc = mpeg2_alg_num_alloc,
        .process = mpeg2_process,
        .xdm_control = mpeg2_control,
        .codec = {
            L_8076fdf8,
            L_80770158,
            L_80774320,
            mpeg2_version,
            L_80774160,
        },
    },
};
