const struct {
    unsigned int size;
    unsigned int address;
    struct {
        unsigned int status;
        int port;
        int word_8;
        unsigned int base;
        int edma_events[3];
        unsigned int fifo[3];
    } data;
} cinit_video_ports[3] = {
    {
        40U, 0x80814de8U,
        { 0, 0, 0, 0x01c40000, { 16, 17, 18 }, { 0x74000020, 0x74000028, 0x74000030 } },
    },
    {
        40U, 0x80815bc0U,
        { 0, 1, 0, 0x01c44000, { 56, 57, 58 }, { 0x78000020, 0x78000028, 0x78000030 } },
    },
    {
        40U, 0x80816998U,
        { 0, 2, 0, 0x01c48000, { 59, 60, 61 }, { 0x7c000020, 0x7c000028, 0x7c000030 } },
    },
};
