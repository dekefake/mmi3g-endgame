extern const char D_80851ad0[];
extern const char D_80851b08[];
extern const char D_80851b48[];
extern const char D_80851b88[];

const struct {
    unsigned int size;
    unsigned int address;
    const void *data[4];
} cinit_vc1_mbmode_frame_4mv_tables = {
    16U,
    0x8081bbc8U,
    {
        D_80851ad0,
        D_80851b08,
        D_80851b48,
        D_80851b88,
    },
};
