extern void mpeg2_alg_activate(void);
extern void mpeg2_alg_alloc(void);
extern void mpeg2_alg_control(void);
extern void mpeg2_alg_deactivate(void);
extern void mpeg2_alg_free(void);
extern void mpeg2_alg_init(void);
extern void mpeg2_alg_moved(void);
extern void mpeg2_alg_num_alloc(void);
extern void mpeg2_decode_header(void);
extern void mpeg2_decode_frame(void);
extern void mpeg2_input_size(void);
extern void mpeg2_get_frame(void);
extern void L_80774320(void);
extern void mpeg2_library_version(void);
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
        .process = mpeg2_decode_header,
        .xdm_control = mpeg2_decode_frame,
        .codec = {
            mpeg2_input_size,
            mpeg2_get_frame,
            L_80774320,
            mpeg2_library_version,
            L_80774160,
        },
    },
};
