extern void h264mp_activate(void);
extern void h264mp_alloc(void);
extern void h264mp_alg_control(void);
extern void h264mp_deactivate(void);
extern void h264mp_free(void);
extern void h264mp_init(void);
extern void h264mp_moved(void);
extern void h264mp_num_alloc(void);
extern void h264mp_process(void);
extern void h264mp_control(void);
extern void h264mp_split_nal_units(void);
extern void h264mp_get_frame(void);
extern void h264mp_default_params(void);
extern void h264mp_version(void);
extern void h264mp_register_sections(void);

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
} cinit_h264mp_fxns = {
    64U,
    0x8081c7b8U,
    {
        .implementation_id = 0,
        .activate = h264mp_activate,
        .alloc = h264mp_alloc,
        .control = h264mp_alg_control,
        .deactivate = h264mp_deactivate,
        .free = h264mp_free,
        .init = h264mp_init,
        .moved = h264mp_moved,
        .num_alloc = h264mp_num_alloc,
        .process = h264mp_process,
        .xdm_control = h264mp_control,
        .codec = {
            h264mp_split_nal_units,
            h264mp_get_frame,
            h264mp_default_params,
            h264mp_version,
            h264mp_register_sections,
        },
    },
};
