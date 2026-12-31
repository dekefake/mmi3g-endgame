struct dts_huff_entry {
    unsigned int bits;
    unsigned int code;
    int value;
};

const struct {
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[5];
        unsigned char pad[4];
    } table_0;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[5];
        unsigned char pad[4];
    } table_1;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[5];
        unsigned char pad[4];
    } table_2;
    struct {
        unsigned int size;
        unsigned int address;
        struct dts_huff_entry data[5];
        unsigned char pad[4];
    } table_3;
    struct {
        unsigned int size;
        unsigned int address;
        unsigned int data[4];
    } tables;
} cinit_huff_tmode = {
    {
        60U,
        0x809b71c8U,
        {
            {  1U,     0U,    0 },
            {  2U,     2U,    1 },
            {  3U,     6U,    2 },
            {  3U,     7U,    3 },
            {  0U,     0U,    0 },
        },
        { 0 },
    },
    {
        60U,
        0x809b7208U,
        {
            {  2U,     2U,    0 },
            {  3U,     6U,    1 },
            {  3U,     7U,    2 },
            {  1U,     0U,    3 },
            {  0U,     0U,    0 },
        },
        { 0 },
    },
    {
        60U,
        0x809b7248U,
        {
            {  3U,     6U,    0 },
            {  3U,     7U,    1 },
            {  1U,     0U,    2 },
            {  2U,     2U,    3 },
            {  0U,     0U,    0 },
        },
        { 0 },
    },
    {
        60U,
        0x809b7288U,
        {
            {  2U,     0U,    0 },
            {  2U,     1U,    1 },
            {  2U,     2U,    2 },
            {  2U,     3U,    3 },
            {  0U,     0U,    0 },
        },
        { 0 },
    },
    {
        16U,
        0x807d9cb0U,
        { 0x809b71c8U, 0x809b7208U, 0x809b7248U, 0x809b7288U },
    },
};
