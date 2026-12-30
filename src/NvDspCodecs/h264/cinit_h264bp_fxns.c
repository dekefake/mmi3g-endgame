extern char L_8092d260[];
extern void h264bp_activate(void);
extern void h264bp_alloc(void);
extern void h264bp_alg_control(void);
extern void h264bp_deactivate(void);
extern void h264bp_free(void);
extern void h264bp_init(void);
extern void h264bp_moved(void);
extern void h264bp_num_alloc(void);
extern void h264bp_process(void);
extern void h264bp_control(void);
extern void h264bp_split_nal_units(void);
extern void h264bp_get_frame(void);
extern void h264bp_default_params(void);
extern void h264bp_version(void);
extern void h264bp_register_sections(void);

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
        void (*process)(void);
        void (*xdm_control)(void);
        void (*codec[5])(void);
    } data;
} cinit_h264bp_fxns = {
    64U,
    L_8092d260,
    {
        .implementation_id = 0,
        .activate = h264bp_activate,
        .alloc = h264bp_alloc,
        .control = h264bp_alg_control,
        .deactivate = h264bp_deactivate,
        .free = h264bp_free,
        .init = h264bp_init,
        .moved = h264bp_moved,
        .num_alloc = h264bp_num_alloc,
        .process = h264bp_process,
        .xdm_control = h264bp_control,
        .codec = {
            h264bp_split_nal_units,
            h264bp_get_frame,
            h264bp_default_params,
            h264bp_version,
            h264bp_register_sections,
        },
    },
};
