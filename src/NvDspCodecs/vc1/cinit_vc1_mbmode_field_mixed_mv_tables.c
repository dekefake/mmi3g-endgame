extern const char vc1_field_mixed_mv_mbmode_vlc_0[];
extern const char vc1_field_mixed_mv_mbmode_vlc_1[];
extern const char vc1_field_mixed_mv_mbmode_vlc_2[];
extern const char vc1_field_mixed_mv_mbmode_vlc_3[];
extern const char vc1_field_mixed_mv_mbmode_vlc_4[];
extern const char vc1_field_mixed_mv_mbmode_vlc_5[];
extern const char vc1_field_mixed_mv_mbmode_vlc_6[];
extern const char vc1_field_mixed_mv_mbmode_vlc_7[];

const struct {
    unsigned int size;
    unsigned int address;
    const void *data[8];
} cinit_vc1_mbmode_field_mixed_mv_tables = {
    32U,
    0x8081bbf8U,
    {
        vc1_field_mixed_mv_mbmode_vlc_0,
        vc1_field_mixed_mv_mbmode_vlc_1,
        vc1_field_mixed_mv_mbmode_vlc_2,
        vc1_field_mixed_mv_mbmode_vlc_3,
        vc1_field_mixed_mv_mbmode_vlc_4,
        vc1_field_mixed_mv_mbmode_vlc_5,
        vc1_field_mixed_mv_mbmode_vlc_6,
        vc1_field_mixed_mv_mbmode_vlc_7,
    },
};
