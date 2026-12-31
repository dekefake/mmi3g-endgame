const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int size;
        int max_sample_rate;
        int max_bit_rate;
        int max_channels;
        int data_endianness;
    } data;
    unsigned char pad[4];
} cinit_wmapro_default_params = {
    20U,
    0x8081d0ccU,
    {
        52,
        48000,
        393216,
        6,
        2,
    },
};
