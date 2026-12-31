const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int size;
        int max_width;
        int max_height;
        int word_12;
    } data;
} cinit_wmv_default_params = {
    16U,
    0x8081bc8cU,
    {
        16,
        720,
        480,
        0,
    },
};
