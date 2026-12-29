struct dts_huff_entry {
    unsigned int bits;
    unsigned int code;
    int value;
};

const struct {
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[14];
    } table_0;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[14];
    } table_1;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[14];
    } table_2;
} cinit_huff_quant_13level = {
    {
        168U,
        0x807da020U,
        {
            {  1U,     0U,    0 },
            {  3U,     4U,    1 },
            {  4U,    15U,   -1 },
            {  4U,    13U,    2 },
            {  4U,    12U,   -2 },
            {  4U,    10U,    3 },
            {  5U,    29U,   -3 },
            {  5U,    22U,    4 },
            {  6U,    57U,   -4 },
            {  6U,    47U,    5 },
            {  6U,    46U,   -5 },
            {  7U,   113U,    6 },
            {  7U,   112U,   -6 },
            {  0U,     0U,    0 },
        },
    },
    {
        168U,
        0x807da0c8U,
        {
            {  2U,     0U,    0 },
            {  3U,     6U,    1 },
            {  3U,     5U,   -1 },
            {  3U,     2U,    2 },
            {  4U,    15U,   -2 },
            {  4U,     9U,    3 },
            {  4U,     7U,   -3 },
            {  4U,     6U,    4 },
            {  5U,    29U,   -4 },
            {  5U,    17U,    5 },
            {  5U,    16U,   -5 },
            {  6U,    57U,    6 },
            {  6U,    56U,   -6 },
            {  0U,     0U,    0 },
        },
    },
    {
        168U,
        0x807da170U,
        {
            {  3U,     5U,    0 },
            {  3U,     4U,    1 },
            {  3U,     3U,   -1 },
            {  3U,     2U,    2 },
            {  3U,     0U,   -2 },
            {  4U,    15U,    3 },
            {  4U,    14U,   -3 },
            {  4U,    12U,    4 },
            {  4U,     3U,   -4 },
            {  5U,    27U,    5 },
            {  5U,    26U,   -5 },
            {  5U,     5U,    6 },
            {  5U,     4U,   -6 },
            {  0U,     0U,    0 },
        },
    },
};
