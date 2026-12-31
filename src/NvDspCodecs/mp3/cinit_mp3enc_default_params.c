const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int size;
        int encoding_preset;
        int max_sample_rate;
        int max_bit_rate;
        int max_channels;
        int data_endianness;
    } data;
} cinit_mp3enc_default_params = {
    24U,
    0x8081cbf8U,
    {
        24,
        0,
        44100,
        128000,
        2,
        2,
    },
};
