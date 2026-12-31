const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int size;
        int max_sample_rate;
        int max_bit_rate;
        int max_channels;
        int data_endianness;
        int codec[12];
    } data;
    unsigned char pad[4];
} cinit_aac_default_params = {
    68U,
    0x8081c80cU,
    {
        68,
        96000,
        1152000,
        2,
        2,
        { 16, 0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 0 },
    },
};
