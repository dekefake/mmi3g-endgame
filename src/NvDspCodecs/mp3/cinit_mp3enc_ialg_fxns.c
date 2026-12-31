extern void mp3enc_alg_activate(void);
extern void mp3enc_alg_alloc(void);
extern void mp3enc_alg_control(void);
extern void mp3enc_alg_deactivate(void);
extern void mp3enc_alg_free(void);
extern void mp3enc_alg_init(void);
extern void mp3enc_alg_moved(void);
extern void mp3enc_alg_num_alloc(void);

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
    } data;
    unsigned char pad[4];
} cinit_mp3enc_ialg_fxns = {
    36U,
    0x8081cbd4U,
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
    },
};
