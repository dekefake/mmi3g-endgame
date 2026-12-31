extern void wmv_dma_get_channel_count(void);
extern void wmv_dma_get_channels(void);
extern void wmv_dma_init(void);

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
} cinit_wmv_idma2_fxns = {
    20U,
    0x8081bd08U,
    {
        .implementation_id = 0,
        .change_channels = 0,
        .get_channel_count = wmv_dma_get_channel_count,
        .get_channels = wmv_dma_get_channels,
        .init = wmv_dma_init,
    },
};
