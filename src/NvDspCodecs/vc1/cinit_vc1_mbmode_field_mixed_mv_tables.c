extern const char D_80851c40[];
extern const char D_80851c60[];
extern const char D_80851c78[];
extern const char D_80851c98[];
extern const char D_80851cb8[];
extern const char D_80851ce0[];
extern const char D_80851d00[];
extern const char D_80851d18[];

const struct {
    unsigned int size;
    unsigned int address;
    const void *data[8];
} cinit_vc1_mbmode_field_mixed_mv_tables = {
    32U,
    0x8081bbf8U,
    {
        D_80851c40,
        D_80851c60,
        D_80851c78,
        D_80851c98,
        D_80851cb8,
        D_80851ce0,
        D_80851d00,
        D_80851d18,
    },
};
