extern void mpeg2_dma_change_channels(void);
extern void mpeg2_dma_get_channel_count(void);
extern void mpeg2_dma_get_channels(void);
extern void mpeg2_dma_init(void);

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
} cinit_mpeg2_idma2_fxns = {
    20U,
    0x8081cee8U,
    {
        .implementation_id = 0,
        .change_channels = mpeg2_dma_change_channels,
        .get_channel_count = mpeg2_dma_get_channel_count,
        .get_channels = mpeg2_dma_get_channels,
        .init = mpeg2_dma_init,
    },
};
