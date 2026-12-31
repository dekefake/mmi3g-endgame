extern char mc_bicubic_filter[];

const struct {
    unsigned int size;
    void *address;
    signed char data[3][5];
    unsigned char pad[1];
} cinit_mc_bicubic_filter = {
    15U,
    mc_bicubic_filter,
    {
        { -4, 53, 18, -3, 32 },
        { -1,  9,  9, -1,  8 },
        { -3, 18, 53, -4, 32 },
    },
};
