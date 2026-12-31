extern void mpeg4_idma2_change_channels(void);
extern void mpeg4_idma2_get_channel_count(void);
extern void mpeg4_idma2_get_channels(void);
extern void mpeg4_idma2_init(void);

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
} cinit_mpeg4_idma2_fxns = {
    20U,
    0x8081cde4U,
    {
        .implementation_id = 0,
        .change_channels = mpeg4_idma2_change_channels,
        .get_channel_count = mpeg4_idma2_get_channel_count,
        .get_channels = mpeg4_idma2_get_channels,
        .init = mpeg4_idma2_init,
    },
};
