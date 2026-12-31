extern char L_8092d2a0[];
extern void h264bp_idma2_change_channels(void);
extern void h264bp_idma2_get_channel_count(void);
extern void h264bp_idma2_get_channels(void);
extern void h264bp_idma2_init(void);

const struct {
    unsigned int size;
    void *address;
    struct {
        const void *implementation_id;
        void (*change_channels)(void);
        void (*get_channel_count)(void);
        void (*get_channels)(void);
        void (*init)(void);
    } data;
    unsigned char pad[4];
} cinit_h264bp_idma2_fxns = {
    20U,
    L_8092d2a0,
    {
        .implementation_id = 0,
        .change_channels = h264bp_idma2_change_channels,
        .get_channel_count = h264bp_idma2_get_channel_count,
        .get_channels = h264bp_idma2_get_channels,
        .init = h264bp_idma2_init,
    },
};
