const struct {
    unsigned int size;
    unsigned int address;
    unsigned char data[64];
} cinit_md5_padding = {
    64U,
    0x8081cfa0U,
    { 0x80 },
};
