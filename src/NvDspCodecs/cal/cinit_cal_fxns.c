extern char var_8093e6c0[];
extern void cal_activate(void);
extern void cal_alloc(void);
extern void cal_alg_control(void);
extern void cal_deactivate(void);
extern void cal_free(void);
extern void cal_init(void);
extern void cal_moved(void);
extern void cal_num_alloc(void);
extern void cal_process(void);
extern void cal_control(void);
extern void cal_set_functions(void);
extern void cal_version(void);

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
        void (*codec[2])(void);
    } data;
    unsigned char pad[4];
} cinit_cal_fxns = {
    52U,
    var_8093e6c0,
    {
        .implementation_id = 0,
        .activate = cal_activate,
        .alloc = cal_alloc,
        .control = cal_alg_control,
        .deactivate = cal_deactivate,
        .free = cal_free,
        .init = cal_init,
        .moved = cal_moved,
        .num_alloc = cal_num_alloc,
        .process = cal_process,
        .xdm_control = cal_control,
        .codec = {
            cal_set_functions,
            cal_version,
        },
    },
};
