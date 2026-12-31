extern void mp3enc_alg_activate(void);
extern void mp3enc_alg_alloc(void);
extern void mp3enc_alg_control(void);
extern void mp3enc_alg_deactivate(void);
extern void mp3enc_alg_free(void);
extern void mp3enc_alg_init(void);
extern void mp3enc_alg_moved(void);
extern void mp3enc_alg_num_alloc(void);
extern void mp3enc_codec_process(void);
extern void mp3enc_codec_control(void);
extern void mp3enc_version(void);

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
} cinit_mp3enc_fxns = {
    48U,
    0x8081cba4U,
    {
        .implementation_id = (const void *)0x8081cbd4U,
        .activate = mp3enc_alg_activate,
        .alloc = mp3enc_alg_alloc,
        .control = mp3enc_alg_control,
        .deactivate = mp3enc_alg_deactivate,
        .free = mp3enc_alg_free,
        .init = mp3enc_alg_init,
        .moved = mp3enc_alg_moved,
        .num_alloc = mp3enc_alg_num_alloc,
        .process = mp3enc_codec_process,
        .xdm_control = mp3enc_codec_control,
        .version = mp3enc_version,
    },
};
