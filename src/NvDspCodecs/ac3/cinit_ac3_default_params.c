const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int size;
        int max_sample_rate;
        int max_bit_rate;
        int max_channels;
        int data_endianness;
        struct {
            int size;
            int word_4;
            short half_8[3];
            int word_16[3];
            short half_28[2];
            double double_32[3];
            short half_56;
            int word_60[2];
            short half_68[2];
        } dynamic;
    } data;
} cinit_ac3_default_params = {
    96U,
    0x8081b0a0U,
    {
        20,
        48000,
        640000,
        6,
        0,
        {
            .size = 72,
            .double_32 = { 1.0, 0.0, 0.0 },
        },
    },
};
