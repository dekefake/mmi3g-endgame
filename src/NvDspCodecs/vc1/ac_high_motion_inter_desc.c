extern const unsigned char ac_high_motion_inter_vlc[];
extern const unsigned char ac_high_motion_inter_vlc_stages[];
extern const unsigned char wmv9_hr_inter_delta_level_notlast[];
extern const unsigned char wmv9_hr_inter_delta_level_last[];
extern const unsigned char wmv9_hr_inter_delta_run_notlast[];
extern const unsigned char wmv9_hr_inter_delta_run_last[];
extern const unsigned char ac_high_motion_inter_fast_vlc[];
extern const unsigned char ac_high_motion_inter_delta_level[];
extern const unsigned char ac_high_motion_inter_delta_run[];

const struct {
    const void *vlc;
    const void *vlc_stages;
    const void *delta_level_notlast;
    const void *delta_level_last;
    const void *delta_run_notlast;
    const void *delta_run_last;
    unsigned char params[4];
    int reserved[3];
    const void *fast_vlc;
    const void *delta_level;
    const void *delta_run;
} ac_high_motion_inter_desc = {
    ac_high_motion_inter_vlc,
    ac_high_motion_inter_vlc_stages,
    wmv9_hr_inter_delta_level_notlast,
    wmv9_hr_inter_delta_level_last,
    wmv9_hr_inter_delta_run_notlast,
    wmv9_hr_inter_delta_run_last,
    { 12, 6, 8, 1 },
    { 0, 0, 0 },
    ac_high_motion_inter_fast_vlc,
    ac_high_motion_inter_delta_level,
    ac_high_motion_inter_delta_run,
};
