typedef struct {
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
} AcTableDesc;

typedef struct {
    AcTableDesc low_motion_intra;
    AcTableDesc low_motion_inter;
    AcTableDesc high_motion_intra;
    AcTableDesc high_motion_inter;
    AcTableDesc high_rate_intra;
    AcTableDesc high_rate_inter;
    AcTableDesc mid_rate_intra;
    AcTableDesc mid_rate_inter;
} AcTables;

extern void *memcpy(void *to, const void *from, unsigned size);

extern const AcTableDesc ac_low_motion_intra_desc;
extern const AcTableDesc ac_low_motion_inter_desc;
extern const AcTableDesc ac_high_motion_intra_desc;
extern const AcTableDesc ac_high_motion_inter_desc;
extern const AcTableDesc ac_high_rate_intra_desc;
extern const AcTableDesc ac_high_rate_inter_desc;
extern const AcTableDesc ac_mid_rate_intra_desc;
extern const AcTableDesc ac_mid_rate_inter_desc;

int init_ac_tables(AcTables *tables)
{
    {
        AcTableDesc desc = ac_low_motion_intra_desc;
        memcpy(&tables->low_motion_intra, &desc, sizeof desc);
    }
    {
        AcTableDesc desc = ac_low_motion_inter_desc;
        memcpy(&tables->low_motion_inter, &desc, sizeof desc);
    }
    {
        AcTableDesc desc = ac_high_motion_intra_desc;
        memcpy(&tables->high_motion_intra, &desc, sizeof desc);
    }
    {
        AcTableDesc desc = ac_high_motion_inter_desc;
        memcpy(&tables->high_motion_inter, &desc, sizeof desc);
    }
    {
        AcTableDesc desc = ac_high_rate_intra_desc;
        memcpy(&tables->high_rate_intra, &desc, sizeof desc);
    }
    {
        AcTableDesc desc = ac_high_rate_inter_desc;
        memcpy(&tables->high_rate_inter, &desc, sizeof desc);
    }
    {
        AcTableDesc desc = ac_mid_rate_intra_desc;
        memcpy(&tables->mid_rate_intra, &desc, sizeof desc);
    }
    {
        AcTableDesc desc = ac_mid_rate_inter_desc;
        memcpy(&tables->mid_rate_inter, &desc, sizeof desc);
    }
    return 0;
}
