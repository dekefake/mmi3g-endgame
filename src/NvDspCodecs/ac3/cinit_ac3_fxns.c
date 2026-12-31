extern void ac3dec_alg_alloc(void);
extern void ac3dec_alg_free(void);
extern void ac3dec_alg_init(void);
extern void ac3dec_alg_moved(void);
extern void ac3dec_alg_num_alloc(void);
extern void ac3dec_codec_process(void);
extern void ac3dec_codec_control(void);
extern void ac3dec_version(void);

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
        void (*version)(void);
    } data;
} cinit_ac3_fxns = {
    48U,
    0x8081b100U,
    {
        .implementation_id = (const void *)0x8081b100U,
        .activate = 0,
        .alloc = ac3dec_alg_alloc,
        .control = 0,
        .deactivate = 0,
        .free = ac3dec_alg_free,
        .init = ac3dec_alg_init,
        .moved = ac3dec_alg_moved,
        .num_alloc = ac3dec_alg_num_alloc,
        .process = ac3dec_codec_process,
        .xdm_control = ac3dec_codec_control,
        .version = ac3dec_version,
    },
};
