struct dts_huff_entry {
    unsigned int bits;
    unsigned int code;
    int value;
};

const struct {
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[8];
    } table_0;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[8];
    } table_1;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[8];
    } table_2;
} cinit_huff_quant_7level = {
    {
        96U,
        0x807d9d98U,
        {
            {  1U,     0U,    0 },
            {  3U,     6U,    1 },
            {  3U,     5U,   -1 },
            {  3U,     4U,    2 },
            {  4U,    14U,   -2 },
            {  5U,    31U,    3 },
            {  5U,    30U,   -3 },
            {  0U,     0U,    0 },
        },
    },
    {
        96U,
        0x807d9df8U,
        {
            {  2U,     3U,    0 },
            {  2U,     1U,    1 },
            {  2U,     0U,   -1 },
            {  3U,     4U,    2 },
            {  4U,    11U,   -2 },
            {  5U,    21U,    3 },
            {  5U,    20U,   -3 },
            {  0U,     0U,    0 },
        },
    },
    {
        96U,
        0x807d9e58U,
        {
            {  2U,     3U,    0 },
            {  2U,     2U,    1 },
            {  2U,     1U,   -1 },
            {  4U,     3U,    2 },
            {  4U,     2U,   -2 },
            {  4U,     1U,    3 },
            {  4U,     0U,   -3 },
            {  0U,     0U,    0 },
        },
    },
};
