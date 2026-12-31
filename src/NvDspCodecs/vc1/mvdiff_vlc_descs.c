extern const unsigned char mvdiff_vlc_tab0[];
extern const unsigned char mvdiff_vlc_tab0_stages[];
extern const unsigned char mvdiff_vlc_tab1[];
extern const unsigned char mvdiff_vlc_tab1_stages[];
extern const unsigned char mvdiff_vlc_tab2[];
extern const unsigned char mvdiff_vlc_tab2_stages[];
extern const unsigned char mvdiff_vlc_tab3[];
extern const unsigned char mvdiff_vlc_tab3_stages[];

const struct {
    const void *root;
    const void *stages;
} mvdiff_vlc_descs[4] = {
    { mvdiff_vlc_tab0, mvdiff_vlc_tab0_stages },
    { mvdiff_vlc_tab1, mvdiff_vlc_tab1_stages },
    { mvdiff_vlc_tab2, mvdiff_vlc_tab2_stages },
    { mvdiff_vlc_tab3, mvdiff_vlc_tab3_stages },
};
