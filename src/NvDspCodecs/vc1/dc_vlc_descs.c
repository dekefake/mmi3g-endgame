extern const unsigned char dc_low_motion_chroma_vlc[];
extern const unsigned char dc_low_motion_chroma_vlc_stages[];
extern const unsigned char dc_low_motion_luma_vlc[];
extern const unsigned char dc_low_motion_luma_vlc_stages[];
extern const unsigned char dc_high_motion_luma_vlc[];
extern const unsigned char dc_high_motion_luma_vlc_stages[];
extern const unsigned char dc_high_motion_chroma_vlc[];
extern const unsigned char dc_high_motion_chroma_vlc_stages[];

const struct {
    unsigned int flags;
    unsigned int num_symbols;
    unsigned int max_code_len;
    unsigned int total_entries;
    unsigned int total_entries_dup;
    unsigned int num_stages;
    unsigned int reserved;
    const void *root;
    const void *stages;
    unsigned int depth_offsets[9];
} dc_vlc_descs[4] = {
    {
        0, 120, 24, 838, 838, 6, 0,
        dc_low_motion_chroma_vlc, dc_low_motion_chroma_vlc_stages,
        { 0, 0, 256, 582, 838, 838, 838, 838, 0 },
    },
    {
        0, 120, 23, 668, 668, 7, 0,
        dc_low_motion_luma_vlc, dc_low_motion_luma_vlc_stages,
        { 0, 0, 256, 412, 668, 668, 668, 668, 0 },
    },
    {
        0, 120, 26, 1476, 1476, 7, 0,
        dc_high_motion_luma_vlc, dc_high_motion_luma_vlc_stages,
        { 0, 0, 512, 1218, 1476, 1476, 1476, 1476, 0 },
    },
    {
        0, 120, 25, 1088, 1088, 5, 0,
        dc_high_motion_chroma_vlc, dc_high_motion_chroma_vlc_stages,
        { 0, 0, 512, 832, 1088, 1088, 1088, 1088, 0 },
    },
};
