extern void mp3_alg_alloc(void);
extern void mp3_alg_control(void);
extern void mp3_alg_free(void);
extern void mp3_alg_init(void);
extern void mp3_alg_moved(void);
extern void mp3_alg_num_alloc(void);
extern void mp3dec_codec_process(void);
extern void mp3dec_codec_control(void);
extern void mp3dec_version(void);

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
} cinit_mp3dec_fxns = {
    48U,
    0x8081cb34U,
    {
        .implementation_id = (const void *)0x8081cb64U,
        .activate = 0,
        .alloc = mp3_alg_alloc,
        .control = mp3_alg_control,
        .deactivate = 0,
        .free = mp3_alg_free,
        .init = mp3_alg_init,
        .moved = mp3_alg_moved,
        .num_alloc = mp3_alg_num_alloc,
        .process = mp3dec_codec_process,
        .xdm_control = mp3dec_codec_control,
        .version = mp3dec_version,
    },
};
