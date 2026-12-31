const struct {
    unsigned int size;
    unsigned int address;
    struct {
        int buffers;
        int segment;
        unsigned int align;
        unsigned short flush;
        unsigned int model;
        unsigned int timeout;
        const void *callback;
    } data;
    unsigned char pad[4];
} cinit_sio_attrs = {
    28U,
    0x8081d1f0U,
    {
        .buffers = 2,
        .timeout = 0xffffffff,
    },
};
