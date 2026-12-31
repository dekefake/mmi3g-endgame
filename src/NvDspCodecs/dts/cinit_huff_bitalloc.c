struct dts_huff_entry {
    unsigned int bits;
    unsigned int code;
    int value;
};

const struct {
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[13];
        unsigned char pad[4];
    } table_0;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[13];
        unsigned char pad[4];
    } table_1;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[13];
        unsigned char pad[4];
    } table_2;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[13];
        unsigned char pad[4];
    } table_3;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[13];
        unsigned char pad[4];
    } table_4;
    struct {
        unsigned int size;
        unsigned int address;
        unsigned int data[5];
        unsigned char pad[4];
    } tables;
} cinit_huff_bitalloc = {
    {
        156U,
        0x809b5000U,
        {
            {  1U,     0U,    1 },
            {  2U,     2U,    2 },
            {  3U,     6U,    3 },
            {  4U,    14U,    4 },
            {  5U,    30U,    5 },
            {  6U,    62U,    6 },
            {  8U,   255U,    7 },
            {  8U,   254U,    8 },
            {  9U,   507U,    9 },
            {  9U,   506U,   10 },
            {  9U,   505U,   11 },
            {  9U,   504U,   12 },
            {  0U,     0U,    0 },
        },
        { 0 },
    },
    {
        156U,
        0x809b50a0U,
        {
            {  1U,     1U,    1 },
            {  2U,     0U,    2 },
            {  3U,     2U,    3 },
            {  5U,    15U,    4 },
            {  5U,    12U,    5 },
            {  6U,    29U,    6 },
            {  7U,    57U,    7 },
            {  7U,    56U,    8 },
            {  7U,    55U,    9 },
            {  7U,    54U,   10 },
            {  7U,    53U,   11 },
            {  7U,    52U,   12 },
            {  0U,     0U,    0 },
        },
        { 0 },
    },
    {
        156U,
        0x809b5140U,
        {
            {  2U,     0U,    1 },
            {  3U,     7U,    2 },
            {  3U,     5U,    3 },
            {  3U,     4U,    4 },
            {  3U,     2U,    5 },
            {  4U,    13U,    6 },
            {  4U,    12U,    7 },
            {  4U,     6U,    8 },
            {  5U,    15U,    9 },
            {  6U,    29U,   10 },
            {  7U,    57U,   11 },
            {  7U,    56U,   12 },
            {  0U,     0U,    0 },
        },
        { 0 },
    },
    {
        156U,
        0x809b51e0U,
        {
            {  2U,     3U,    1 },
            {  2U,     2U,    2 },
            {  2U,     0U,    3 },
            {  3U,     2U,    4 },
            {  4U,     6U,    5 },
            {  5U,    14U,    6 },
            {  6U,    30U,    7 },
            {  7U,    62U,    8 },
            {  8U,   126U,    9 },
            {  9U,   254U,   10 },
            { 10U,   511U,   11 },
            { 10U,   510U,   12 },
            {  0U,     0U,    0 },
        },
        { 0 },
    },
    {
        156U,
        0x809b5280U,
        {
            {  1U,     1U,    1 },
            {  2U,     0U,    2 },
            {  3U,     2U,    3 },
            {  4U,     6U,    4 },
            {  5U,    14U,    5 },
            {  7U,    63U,    6 },
            {  7U,    61U,    7 },
            {  8U,   124U,    8 },
            {  8U,   121U,    9 },
            {  8U,   120U,   10 },
            {  9U,   251U,   11 },
            {  9U,   250U,   12 },
            {  0U,     0U,    0 },
        },
        { 0 },
    },
    {
        20U,
        0x807d9c80U,
        { 0x809b5000U, 0x809b50a0U, 0x809b5140U, 0x809b51e0U, 0x809b5280U },
        { 0 },
    },
};
