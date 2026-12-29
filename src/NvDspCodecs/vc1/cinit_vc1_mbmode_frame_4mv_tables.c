extern const char vc1_intfr_4mv_mbmode_vlc_0[];
extern const char vc1_intfr_4mv_mbmode_vlc_1[];
extern const char vc1_intfr_4mv_mbmode_vlc_2[];
extern const char vc1_intfr_4mv_mbmode_vlc_3[];

const struct {
    unsigned int size;
    unsigned int address;
    const void *data[4];
} cinit_vc1_mbmode_frame_4mv_tables = {
    16U,
    0x8081bbc8U,
    {
        vc1_intfr_4mv_mbmode_vlc_0,
        vc1_intfr_4mv_mbmode_vlc_1,
        vc1_intfr_4mv_mbmode_vlc_2,
        vc1_intfr_4mv_mbmode_vlc_3,
    },
};
