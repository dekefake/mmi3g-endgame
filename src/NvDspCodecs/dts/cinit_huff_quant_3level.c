struct dts_huff_entry {
    unsigned int bits;
    unsigned int code;
    int value;
};

const struct {
    unsigned int size;
    unsigned int address;
    struct dts_huff_entry data[4];
} cinit_huff_quant_3level = {
    48U,
    0x809b7198U,
    {
        {  1U,     0U,    0 },
        {  2U,     2U,    1 },
        {  2U,     3U,   -1 },
        {  0U,     0U,    0 },
    },
};
