/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct GPhoneSrv {
    char pad0[0x4108];
    int simType;
    char imsi[0x84];
};

char *StarRec_PAL_strstr(const char *s, const char *t) __asm__("StarRec_PAL_strstr");
int GPhoneSrv_SetSimType(struct GPhoneSrv *s, int type) __asm__("FUN_0815c8e4");

int GPhoneSrv_DetectSimType(struct GPhoneSrv *s) __asm__("FUN_0815c904");

int GPhoneSrv_DetectSimType(struct GPhoneSrv *s)
{
    if (s == 0)
        return -9999;
    if (StarRec_PAL_strstr(s->imsi, "262011647014475") || StarRec_PAL_strstr(s->imsi, "262032590166148")
        || StarRec_PAL_strstr(s->imsi, "262074010177764") || StarRec_PAL_strstr(s->imsi, "262023023935276"))
        GPhoneSrv_SetSimType(s, 4);
    else if (StarRec_PAL_strstr(s->imsi, "520990800132872"))
        GPhoneSrv_SetSimType(s, 3);
    else if (StarRec_PAL_strstr(s->imsi, "262029029083844") || StarRec_PAL_strstr(s->imsi, "228014018613717"))
        GPhoneSrv_SetSimType(s, 1);
    return s->simType;
}
