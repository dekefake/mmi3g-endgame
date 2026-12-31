extern char h264bp_bufapi_fxns[];
extern void h264bp_bufapi_alloc(void);
extern void h264bp_bufapi_control(void);
extern void h264bp_bufapi_free(void);
extern void h264bp_bufapi_init(void);
extern void h264bp_bufapi_num_alloc(void);
extern void h264bp_bufapi_version(void);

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
} cinit_h264bp_bufapi_fxns = {
    40U,
    h264bp_bufapi_fxns,
    {
        .implementation_id = 0,
        .activate = 0,
        .alloc = h264bp_bufapi_alloc,
        .control = h264bp_bufapi_control,
        .deactivate = 0,
        .free = h264bp_bufapi_free,
        .init = h264bp_bufapi_init,
        .moved = 0,
        .num_alloc = h264bp_bufapi_num_alloc,
        .version = h264bp_bufapi_version,
    },
};
