struct dts_huff_entry {
    unsigned int bits;
    unsigned int code;
    int value;
};

const struct {
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[18];
    } table_0;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[18];
    } table_1;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[18];
    } table_2;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[18];
    } table_3;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[18];
    } table_4;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[18];
    } table_5;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[18];
    } table_6;
} cinit_huff_quant_17level = {
    {
        216U,
        0x807da218U,
        {
            {  2U,     1U,    0 },
            {  3U,     7U,    1 },
            {  3U,     6U,   -1 },
            {  3U,     4U,    2 },
            {  3U,     1U,   -2 },
            {  4U,    11U,    3 },
            {  4U,    10U,   -3 },
            {  4U,     0U,    4 },
            {  5U,     3U,   -4 },
            {  6U,     4U,    5 },
            {  7U,    11U,   -5 },
            {  8U,    20U,    6 },
            {  9U,    43U,   -6 },
            { 10U,    84U,    7 },
            { 11U,   171U,   -7 },
            { 12U,   341U,    8 },
            { 12U,   340U,   -8 },
            {  0U,     0U,    0 },
        },
    },
    {
        216U,
        0x807da2f0U,
        {
            {  2U,     0U,    0 },
            {  3U,     6U,    1 },
            {  3U,     5U,   -1 },
            {  3U,     2U,    2 },
            {  4U,    15U,   -2 },
            {  4U,     9U,    3 },
            {  4U,     8U,   -3 },
            {  5U,    29U,    4 },
            {  5U,    28U,   -4 },
            {  5U,    14U,    5 },
            {  5U,    13U,   -5 },
            {  6U,    30U,    6 },
            {  6U,    25U,   -6 },
            {  6U,    24U,    7 },
            {  7U,    63U,   -7 },
            {  8U,   125U,    8 },
            {  8U,   124U,   -8 },
            {  0U,     0U,    0 },
        },
    },
    {
        216U,
        0x807da3c8U,
        {
            {  3U,     6U,    0 },
            {  3U,     4U,    1 },
            {  3U,     3U,   -1 },
            {  3U,     0U,    2 },
            {  4U,    15U,   -2 },
            {  4U,    11U,    3 },
            {  4U,    10U,   -3 },
            {  4U,     4U,    4 },
            {  4U,     3U,   -4 },
            {  5U,    29U,    5 },
            {  5U,    28U,   -5 },
            {  5U,    10U,    6 },
            {  5U,     5U,   -6 },
            {  5U,     4U,    7 },
            {  6U,    23U,   -7 },
            {  7U,    45U,    8 },
            {  7U,    44U,   -8 },
            {  0U,     0U,    0 },
        },
    },
    {
        216U,
        0x807da4a0U,
        {
            {  1U,     0U,    0 },
            {  3U,     7U,    1 },
            {  3U,     6U,   -1 },
            {  4U,    11U,    2 },
            {  4U,    10U,   -2 },
            {  5U,    19U,    3 },
            {  5U,    18U,   -3 },
            {  6U,    35U,    4 },
            {  6U,    34U,   -4 },
            {  7U,    67U,    5 },
            {  7U,    66U,   -5 },
            {  8U,   131U,    6 },
            {  8U,   130U,   -6 },
            {  9U,   259U,    7 },
            {  9U,   258U,   -7 },
            {  9U,   257U,    8 },
            {  9U,   256U,   -8 },
            {  0U,     0U,    0 },
        },
    },
    {
        216U,
        0x807da578U,
        {
            {  1U,     0U,    0 },
            {  3U,     5U,    1 },
            {  3U,     4U,   -1 },
            {  4U,    12U,    2 },
            {  5U,    31U,   -2 },
            {  5U,    28U,    3 },
            {  5U,    27U,   -3 },
            {  6U,    60U,    4 },
            {  6U,    59U,   -4 },
            {  6U,    53U,    5 },
            {  6U,    52U,   -5 },
            {  7U,   122U,    6 },
            {  7U,   117U,   -6 },
            {  8U,   247U,    7 },
            {  8U,   246U,   -7 },
            {  8U,   233U,    8 },
            {  8U,   232U,   -8 },
            {  0U,     0U,    0 },
        },
    },
    {
        216U,
        0x807da650U,
        {
            {  3U,     6U,    0 },
            {  3U,     5U,    1 },
            {  3U,     4U,   -1 },
            {  3U,     2U,    2 },
            {  3U,     1U,   -2 },
            {  4U,    15U,    3 },
            {  4U,    14U,   -3 },
            {  4U,     6U,    4 },
            {  4U,     1U,   -4 },
            {  5U,    14U,    5 },
            {  5U,     1U,   -5 },
            {  6U,    31U,    6 },
            {  6U,    30U,   -6 },
            {  6U,     0U,    7 },
            {  7U,     3U,   -7 },
            {  8U,     5U,    8 },
            {  8U,     4U,   -8 },
            {  0U,     0U,    0 },
        },
    },
    {
        216U,
        0x807da728U,
        {
            {  2U,     2U,    0 },
            {  3U,     7U,    1 },
            {  3U,     6U,   -1 },
            {  3U,     1U,    2 },
            {  3U,     0U,   -2 },
            {  4U,     5U,    3 },
            {  4U,     4U,   -3 },
            {  5U,    14U,    4 },
            {  5U,    13U,   -4 },
            {  6U,    30U,    5 },
            {  6U,    25U,   -5 },
            {  7U,    62U,    6 },
            {  7U,    49U,   -6 },
            {  8U,   127U,    7 },
            {  8U,   126U,   -7 },
            {  8U,    97U,    8 },
            {  8U,    96U,   -8 },
            {  0U,     0U,    0 },
        },
    },
};
