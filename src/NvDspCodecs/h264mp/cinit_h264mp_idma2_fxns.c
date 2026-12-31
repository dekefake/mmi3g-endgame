extern void h264mp_idma2_change_channels(void);
extern void h264mp_idma2_get_channel_count(void);
extern void h264mp_idma2_get_channels(void);
extern void h264mp_idma2_init(void);

const struct {
    unsigned int size;
    unsigned int address;
    struct {
        const void *implementation_id;
        void (*change_channels)(void);
        void (*get_channel_count)(void);
        void (*get_channels)(void);
        void (*init)(void);
    } data;
    unsigned char pad[4];
} cinit_h264mp_idma2_fxns = {
    20U,
    0x8081c7f8U,
    {
        .implementation_id = 0,
        .change_channels = h264mp_idma2_change_channels,
        .get_channel_count = h264mp_idma2_get_channel_count,
        .get_channels = h264mp_idma2_get_channels,
        .init = h264mp_idma2_init,
    },
};
