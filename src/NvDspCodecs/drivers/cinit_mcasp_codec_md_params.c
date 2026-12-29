const struct {
    unsigned int size;
    unsigned int address;
    unsigned int data[12];
} cinit_mcasp_codec_md_params = {
    48U,
    0x8081cf54U,
    {
        0x0000ab01, 0x00000001, 0x00000000, 0x00000000,
        0x00000000, 0x00000008, 0xffffffff, 0xffffffff,
        0x00000000, 0x0000ffff, 0x0000ffff, 0x0000ffff,
    },
};
