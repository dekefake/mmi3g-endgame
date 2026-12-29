const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int size;
        int max_sample_rate;
        int max_bit_rate;
        int max_channels;
        int data_endianness;
        int codec[2];
    } data;
    unsigned char pad[4];
} cinit_mp3dec_default_params = {
    28U,
    0x8081cb88U,
    {
        28,
        48000,
        320000,
        2,
        2,
        { 16, 1 },
    },
};
