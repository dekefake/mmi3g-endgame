extern const char vc1_4mv_block_pattern_vlc_0[];
extern const char vc1_4mv_block_pattern_vlc_1[];
extern const char vc1_4mv_block_pattern_vlc_2[];
extern const char vc1_4mv_block_pattern_vlc_3[];

const struct {
    unsigned int size;
    unsigned int address;
    const void *data[4];
} cinit_vc1_4mvbp_tables = {
    16U,
    0x8081bc28U,
    {
        vc1_4mv_block_pattern_vlc_0,
        vc1_4mv_block_pattern_vlc_1,
        vc1_4mv_block_pattern_vlc_2,
        vc1_4mv_block_pattern_vlc_3,
    },
};
