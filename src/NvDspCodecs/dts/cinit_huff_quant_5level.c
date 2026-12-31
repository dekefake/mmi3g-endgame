struct dts_huff_entry {
    unsigned int bits;
    unsigned int code;
    int value;
};

const struct {
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[6];
    } table_0;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[6];
    } table_1;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[6];
    } table_2;
} cinit_huff_quant_5level = {
    {
        72U,
        0x807d9cc0U,
        {
            {  1U,     0U,    0 },
            {  2U,     2U,    1 },
            {  3U,     6U,   -1 },
            {  4U,    14U,    2 },
            {  4U,    15U,   -2 },
            {  0U,     0U,    0 },
        },
    },
    {
        72U,
        0x807d9d08U,
        {
            {  2U,     2U,    0 },
            {  2U,     0U,    1 },
            {  2U,     1U,   -1 },
            {  3U,     6U,    2 },
            {  3U,     7U,   -2 },
            {  0U,     0U,    0 },
        },
    },
    {
        72U,
        0x807d9d50U,
        {
            {  1U,     0U,    0 },
            {  3U,     4U,    1 },
            {  3U,     5U,   -1 },
            {  3U,     6U,    2 },
            {  3U,     7U,   -2 },
            {  0U,     0U,    0 },
        },
    },
};
