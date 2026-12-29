const struct {
    unsigned int size;
    unsigned int address;
    struct {
        unsigned int version;
        unsigned short half_4;
        int word_8;
        int word_12;
        int word_16;
    } data;
    unsigned char pad[4];
} cinit_mcbsp_codec_md_params = {
    20U,
    0x8081cc18U,
    {
        0xab01,
        0,
        8,
        1,
        1,
    },
};
