struct dts_huff_entry {
    unsigned int bits;
    unsigned int code;
    int value;
};

const struct {
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[10];
    } table_0;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[10];
    } table_1;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[10];
    } table_2;
} cinit_huff_quant_9level = {
    {
        120U,
        0x807d9eb8U,
        {
            {  1U,     0U,    0 },
            {  3U,     7U,    1 },
            {  3U,     5U,   -1 },
            {  4U,    13U,    2 },
            {  4U,     9U,   -2 },
            {  4U,     8U,    3 },
            {  5U,    25U,   -3 },
            {  6U,    49U,    4 },
            {  6U,    48U,   -4 },
            {  0U,     0U,    0 },
        },
    },
    {
        120U,
        0x807d9f30U,
        {
            {  2U,     2U,    0 },
            {  2U,     0U,    1 },
            {  3U,     7U,   -1 },
            {  3U,     3U,    2 },
            {  3U,     2U,   -2 },
            {  5U,    27U,    3 },
            {  5U,    26U,   -3 },
            {  5U,    25U,    4 },
            {  5U,    24U,   -4 },
            {  0U,     0U,    0 },
        },
    },
    {
        120U,
        0x807d9fa8U,
        {
            {  2U,     2U,    0 },
            {  2U,     0U,    1 },
            {  3U,     7U,   -1 },
            {  3U,     6U,    2 },
            {  3U,     2U,   -2 },
            {  4U,     6U,    3 },
            {  5U,    15U,   -3 },
            {  6U,    29U,    4 },
            {  6U,    28U,   -4 },
            {  0U,     0U,    0 },
        },
    },
};
