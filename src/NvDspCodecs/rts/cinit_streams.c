const struct {
    unsigned int size;
    unsigned int address;
    struct {
        unsigned int device;
        int fd;
    } data[3];
} cinit_streams = {
    24U,
    0x8081bd98U,
    {
        { 0x8081bd20U, 0 },
        { 0x8081bd20U, 1 },
        { 0x8081bd20U, 2 },
    },
};
