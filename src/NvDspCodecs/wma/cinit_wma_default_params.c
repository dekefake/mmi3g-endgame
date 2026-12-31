const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int size;
        int max_sample_rate;
        int max_bit_rate;
        int max_channels;
        int data_endianness;
        int codec[6];
    } data;
    unsigned char pad[4];
} cinit_wma_default_params = {
    44U,
    0x8081ca90U,
    {
        44,
        48000,
        384000,
        2,
        2,
        { 48000, 384000, 2, 2973, 15, 16 },
    },
};
