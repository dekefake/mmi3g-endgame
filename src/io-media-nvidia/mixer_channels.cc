/* asmtree-cflags: -gcc=q3.3 -O2 */
struct mixer_channel {
    const char *name;
    int x4;
    int x8;
    int xc;
    int x10;
};

extern const char name_dspout_tdm1_51_sad[];
extern const char name_dspout_tdm1_51[];
extern const char name_dspout_tdm1_20_sad[];
extern const char name_dspout_tdm1_20[];
extern const char name_dspout_tdm2_20_sad[];
extern const char name_dspout_tdm2_20[];
extern const char name_dspout_tdm3_20_sad[];
extern const char name_dspout_tdm3_20[];
extern const char mixer_graph_output[];
extern const char name_dspout_pci1[];
extern const char name_dspout_pci2[];
extern const char name_dspin_tdm1_20[];
extern const char name_dspin_tdm2_20[];
extern const char name_dspin_tdm3_20[];
extern const char name_mixer_in_zone_1[];
extern const char name_mixer_in_zone_2[];
extern const char name_mixer_in_zone_3[];
extern const char name_mixer_in_zone_4[];

mixer_channel mixer_channels[11] = {
    {name_dspout_tdm1_51_sad, 1, 0, 262150, 2},
    {name_dspout_tdm1_51, 1, 0, 6, 2},
    {name_dspout_tdm1_20_sad, 1, 0, 262146, 0},
    {name_dspout_tdm1_20, 1, 0, 2, 0},
    {name_dspout_tdm2_20_sad, 2, 0, 262146, 0},
    {name_dspout_tdm2_20, 2, 0, 2, 0},
    {name_dspout_tdm3_20_sad, 3, 0, 262146, 0},
    {name_dspout_tdm3_20, 3, 0, 2, 0},
    {mixer_graph_output, 4, 0, 2, 0},
    {name_dspout_pci1, 4, 0, 2, 0},
    {name_dspout_pci2, 5, 0, 2, 0}
};

mixer_channel input_channels[7] = {
    {name_dspin_tdm1_20, 1, 0, 2, 0},
    {name_dspin_tdm2_20, 2, 0, 2, 0},
    {name_dspin_tdm3_20, 3, 0, 2, 0},
    {name_mixer_in_zone_1, 4, 0, 6, 0},
    {name_mixer_in_zone_2, 5, 0, 6, 0},
    {name_mixer_in_zone_3, 6, 0, 6, 0},
    {name_mixer_in_zone_4, 7, 0, 6, 0}
};
