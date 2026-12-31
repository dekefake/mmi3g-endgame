const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int fd;
        unsigned char *buf;
        unsigned char *pos;
        unsigned char *bufend;
        unsigned char *buff_stop;
        unsigned int flags;
        int index;
    } data[20];
} cinit_ftable = {
    560U,
    0x8081b130U,
    {
        {  0, 0, 0, 0, 0, 0x12,  0 },
        {  1, 0, 0, 0, 0, 0x22,  1 },
        {  2, 0, 0, 0, 0, 0x24,  2 },
        { -1, 0, 0, 0, 0, 0x04,  3 },
        { -1, 0, 0, 0, 0, 0x04,  4 },
        { -1, 0, 0, 0, 0, 0x04,  5 },
        { -1, 0, 0, 0, 0, 0x04,  6 },
        { -1, 0, 0, 0, 0, 0x04,  7 },
        { -1, 0, 0, 0, 0, 0x04,  8 },
        { -1, 0, 0, 0, 0, 0x04,  9 },
        { -1, 0, 0, 0, 0, 0x04, 10 },
        { -1, 0, 0, 0, 0, 0x04, 11 },
        { -1, 0, 0, 0, 0, 0x04, 12 },
        { -1, 0, 0, 0, 0, 0x04, 13 },
        { -1, 0, 0, 0, 0, 0x04, 14 },
        { -1, 0, 0, 0, 0, 0x04, 15 },
        { -1, 0, 0, 0, 0, 0x04, 16 },
        { -1, 0, 0, 0, 0, 0x04, 17 },
        { -1, 0, 0, 0, 0, 0x04, 18 },
        { -1, 0, 0, 0, 0, 0x04, 19 },
    },
};
