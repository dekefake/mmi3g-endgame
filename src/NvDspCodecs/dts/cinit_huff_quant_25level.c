struct dts_huff_entry {
    unsigned int bits;
    unsigned int code;
    int value;
};

const struct {
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[26];
    } table_0;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[26];
    } table_1;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[26];
    } table_2;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[26];
    } table_3;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[26];
    } table_4;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[26];
    } table_5;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[26];
    } table_6;
} cinit_huff_quant_25level = {
    {
        312U,
        0x807da800U,
        {
            {  3U,     6U,    0 },
            {  3U,     4U,    1 },
            {  3U,     3U,   -1 },
            {  3U,     1U,    2 },
            {  3U,     0U,   -2 },
            {  4U,    15U,    3 },
            {  4U,    14U,   -3 },
            {  4U,     5U,    4 },
            {  4U,     4U,   -4 },
            {  5U,    22U,    5 },
            {  5U,    21U,   -5 },
            {  6U,    47U,    6 },
            {  6U,    46U,   -6 },
            {  7U,    83U,    7 },
            {  7U,    82U,   -7 },
            {  8U,   163U,    8 },
            {  8U,   162U,   -8 },
            {  8U,   160U,    9 },
            {  9U,   323U,   -9 },
            { 10U,   644U,   10 },
            { 11U,  1291U,  -10 },
            { 12U,  2580U,   11 },
            { 13U,  5163U,  -11 },
            { 14U, 10325U,   12 },
            { 14U, 10324U,  -12 },
            {  0U,     0U,    0 },
        },
    },
    {
        312U,
        0x807da938U,
        {
            {  3U,     5U,    0 },
            {  3U,     2U,    1 },
            {  3U,     1U,   -1 },
            {  4U,    15U,    2 },
            {  4U,    14U,   -2 },
            {  4U,     9U,    3 },
            {  4U,     8U,   -3 },
            {  4U,     6U,    4 },
            {  4U,     1U,   -4 },
            {  5U,    26U,    5 },
            {  5U,    25U,   -5 },
            {  5U,    15U,    6 },
            {  5U,    14U,   -6 },
            {  6U,    55U,    7 },
            {  6U,    54U,   -7 },
            {  6U,    49U,    8 },
            {  6U,    48U,   -8 },
            {  6U,     1U,    9 },
            {  6U,     0U,   -9 },
            {  7U,     6U,   10 },
            {  7U,     5U,  -10 },
            {  7U,     4U,   11 },
            {  8U,    15U,  -11 },
            {  9U,    29U,   12 },
            {  9U,    28U,  -12 },
            {  0U,     0U,    0 },
        },
    },
    {
        312U,
        0x807daa70U,
        {
            {  3U,     1U,    0 },
            {  4U,    15U,    1 },
            {  4U,    14U,   -1 },
            {  4U,    12U,    2 },
            {  4U,    11U,   -2 },
            {  4U,     9U,    3 },
            {  4U,     8U,   -3 },
            {  4U,     6U,    4 },
            {  4U,     5U,   -4 },
            {  4U,     1U,    5 },
            {  4U,     0U,   -5 },
            {  5U,    26U,    6 },
            {  5U,    21U,   -6 },
            {  5U,    15U,    7 },
            {  5U,    14U,   -7 },
            {  5U,     8U,    8 },
            {  6U,    55U,   -8 },
            {  6U,    41U,    9 },
            {  6U,    40U,   -9 },
            {  6U,    18U,   10 },
            {  7U,   109U,  -10 },
            {  7U,   108U,   11 },
            {  7U,    39U,  -11 },
            {  8U,    77U,   12 },
            {  8U,    76U,  -12 },
            {  0U,     0U,    0 },
        },
    },
    {
        312U,
        0x807daba8U,
        {
            {  2U,     2U,    0 },
            {  3U,     7U,    1 },
            {  3U,     6U,   -1 },
            {  3U,     1U,    2 },
            {  3U,     0U,   -2 },
            {  4U,     5U,    3 },
            {  4U,     4U,   -3 },
            {  5U,    13U,    4 },
            {  5U,    12U,   -4 },
            {  6U,    29U,    5 },
            {  6U,    28U,   -5 },
            {  7U,    62U,    6 },
            {  7U,    61U,   -6 },
            {  8U,   126U,    7 },
            {  8U,   121U,   -7 },
            {  9U,   255U,    8 },
            {  9U,   254U,   -8 },
            { 10U,   483U,    9 },
            { 10U,   482U,   -9 },
            { 11U,   963U,   10 },
            { 11U,   962U,  -10 },
            { 12U,  1923U,   11 },
            { 12U,  1922U,  -11 },
            { 12U,  1921U,   12 },
            { 12U,  1920U,  -12 },
            {  0U,     0U,    0 },
        },
    },
    {
        312U,
        0x807dace0U,
        {
            {  2U,     3U,    0 },
            {  3U,     3U,    1 },
            {  3U,     2U,   -1 },
            {  4U,    11U,    2 },
            {  4U,    10U,   -2 },
            {  4U,     1U,    3 },
            {  4U,     0U,   -3 },
            {  5U,    17U,    4 },
            {  5U,    16U,   -4 },
            {  5U,     5U,    5 },
            {  5U,     4U,   -5 },
            {  6U,    38U,    6 },
            {  6U,    37U,   -6 },
            {  6U,    14U,    7 },
            {  6U,    13U,   -7 },
            {  7U,    79U,    8 },
            {  7U,    78U,   -8 },
            {  7U,    72U,    9 },
            {  7U,    31U,   -9 },
            {  7U,    25U,   10 },
            {  7U,    24U,  -10 },
            {  8U,   147U,   11 },
            {  8U,   146U,  -11 },
            {  8U,    61U,   12 },
            {  8U,    60U,  -12 },
            {  0U,     0U,    0 },
        },
    },
    {
        312U,
        0x807dae18U,
        {
            {  3U,     1U,    0 },
            {  3U,     0U,    1 },
            {  4U,    15U,   -1 },
            {  4U,    14U,    2 },
            {  4U,    13U,   -2 },
            {  4U,    11U,    3 },
            {  4U,    10U,   -3 },
            {  4U,     8U,    4 },
            {  4U,     7U,   -4 },
            {  4U,     5U,    5 },
            {  4U,     4U,   -5 },
            {  5U,    24U,    6 },
            {  5U,    19U,   -6 },
            {  5U,    13U,    7 },
            {  5U,    12U,   -7 },
            {  6U,    37U,    8 },
            {  6U,    36U,   -8 },
            {  7U,   102U,    9 },
            {  7U,   101U,   -9 },
            {  8U,   207U,   10 },
            {  8U,   206U,  -10 },
            {  8U,   200U,   11 },
            {  9U,   403U,  -11 },
            { 10U,   805U,   12 },
            { 10U,   804U,  -12 },
            {  0U,     0U,    0 },
        },
    },
    {
        312U,
        0x807daf50U,
        {
            {  2U,     1U,    0 },
            {  3U,     6U,    1 },
            {  3U,     5U,   -1 },
            {  3U,     0U,    2 },
            {  4U,    15U,   -2 },
            {  4U,     8U,    3 },
            {  4U,     3U,   -3 },
            {  5U,    28U,    4 },
            {  5U,    19U,   -4 },
            {  5U,     4U,    5 },
            {  6U,    59U,   -5 },
            {  6U,    36U,    6 },
            {  6U,    11U,   -6 },
            {  7U,   116U,    7 },
            {  7U,    75U,   -7 },
            {  7U,    21U,    8 },
            {  7U,    20U,   -8 },
            {  8U,   149U,    9 },
            {  8U,   148U,   -9 },
            {  9U,   470U,   10 },
            {  9U,   469U,  -10 },
            { 10U,   943U,   11 },
            { 10U,   942U,  -11 },
            { 10U,   937U,   12 },
            { 10U,   936U,  -12 },
            {  0U,     0U,    0 },
        },
    },
};
