extern const char D_80851a50[];
extern const char D_80851a68[];
extern const char D_80851a88[];
extern const char D_80851ab0[];

const struct {
    unsigned int size;
    unsigned int address;
    const void *data[4];
} cinit_vc1_mbmode_frame_1mv_tables = {
    16U,
    0x8081bbb8U,
    {
        D_80851a50,
        D_80851a68,
        D_80851a88,
        D_80851ab0,
    },
};
