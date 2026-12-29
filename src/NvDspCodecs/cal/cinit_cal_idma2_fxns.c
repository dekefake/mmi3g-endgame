extern char var_8093e6f4[];
extern void cal_idma2_change_channels(void);
extern void cal_idma2_get_channel_count(void);
extern void cal_idma2_get_channels(void);
extern void cal_idma2_init(void);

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
} cinit_cal_idma2_fxns = {
    20U,
    var_8093e6f4,
    {
        .implementation_id = 0,
        .change_channels = cal_idma2_change_channels,
        .get_channel_count = cal_idma2_get_channel_count,
        .get_channels = cal_idma2_get_channels,
        .init = cal_idma2_init,
    },
};
