/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

int zfsAppendOrdinalToken(void *ctx, const char *token) __asm__("FUN_082ac340");
void zfsLogOrdinalError(void *ctx, const char *lang, const char *fn, int val) __asm__("FUN_082aca90");

extern const char *const g_zfsOrdTabDe[] __asm__("d_0946c214");
extern const char g_zfsLangDe[] __asm__("s_0946be00");
extern const char g_zfsFnDe[] __asm__("s_0946be7c");

extern const char *const g_zfsOrdTabSv[] __asm__("d_09470224");
extern const char g_zfsLangSv[] __asm__("s_0946fde8");
extern const char g_zfsFnSv[] __asm__("s_0946fdf0");

extern const char *const g_zfsOrdTabPt[] __asm__("d_09471910");
extern const char g_zfsLangPt[] __asm__("s_094713d4");
extern const char g_zfsFnPt[] __asm__("s_094713dc");

extern const char *const g_zfsOrdTabNl[] __asm__("d_09472c74");
extern const char g_zfsLangNl[] __asm__("s_094728bc");
extern const char g_zfsFnNl[] __asm__("s_094728c4");

extern const char *const g_zfsOrdTabEsA[] __asm__("d_094788bc");
extern const char g_zfsLangEsA[] __asm__("s_094782fc");
extern const char g_zfsFnEsA[] __asm__("s_09478304");

extern const char *const g_zfsOrdTabDk[] __asm__("d_09479d9c");
extern const char g_zfsLangDk[] __asm__("s_09479a10");
extern const char g_zfsFnDk[] __asm__("s_09479a18");

extern const char *const g_zfsOrdTabEsB[] __asm__("d_0947afcc");
extern const char g_zfsLangEsB[] __asm__("s_0947aae4");
extern const char g_zfsFnEsB[] __asm__("s_0947aaec");

int zfsAppendOrdinalDe(void *ctx, unsigned short idx) __asm__("FUN_082d4404");
int zfsAppendOrdinalDe(void *ctx, unsigned short idx)
{
    if (idx >= 1 && idx <= 12)
        return zfsAppendOrdinalToken(ctx, g_zfsOrdTabDe[idx - 1]);
    zfsLogOrdinalError(ctx, g_zfsLangDe, g_zfsFnDe, idx);
    return 0;
}

int zfsAppendOrdinalSv(void *ctx, unsigned short idx) __asm__("FUN_082d8e8c");
int zfsAppendOrdinalSv(void *ctx, unsigned short idx)
{
    if (idx >= 1 && idx <= 12)
        return zfsAppendOrdinalToken(ctx, g_zfsOrdTabSv[idx - 1]);
    zfsLogOrdinalError(ctx, g_zfsLangSv, g_zfsFnSv, idx);
    return 0;
}

int zfsAppendOrdinalPt(void *ctx, unsigned short idx) __asm__("FUN_082da83c");
int zfsAppendOrdinalPt(void *ctx, unsigned short idx)
{
    if (idx >= 1 && idx <= 12)
        return zfsAppendOrdinalToken(ctx, g_zfsOrdTabPt[idx - 1]);
    zfsLogOrdinalError(ctx, g_zfsLangPt, g_zfsFnPt, idx);
    return 0;
}

int zfsAppendOrdinalNl(void *ctx, unsigned short idx) __asm__("FUN_082dc020");
int zfsAppendOrdinalNl(void *ctx, unsigned short idx)
{
    if (idx >= 1 && idx <= 12)
        return zfsAppendOrdinalToken(ctx, g_zfsOrdTabNl[idx - 1]);
    zfsLogOrdinalError(ctx, g_zfsLangNl, g_zfsFnNl, idx);
    return 0;
}

int zfsAppendOrdinalEsA(void *ctx, unsigned short idx) __asm__("FUN_082e26c8");
int zfsAppendOrdinalEsA(void *ctx, unsigned short idx)
{
    if (idx >= 1 && idx <= 12)
        return zfsAppendOrdinalToken(ctx, g_zfsOrdTabEsA[idx - 1]);
    zfsLogOrdinalError(ctx, g_zfsLangEsA, g_zfsFnEsA, idx);
    return 0;
}

int zfsAppendOrdinalDk(void *ctx, unsigned short idx) __asm__("FUN_082e40e0");
int zfsAppendOrdinalDk(void *ctx, unsigned short idx)
{
    if (idx >= 1 && idx <= 12)
        return zfsAppendOrdinalToken(ctx, g_zfsOrdTabDk[idx - 1]);
    zfsLogOrdinalError(ctx, g_zfsLangDk, g_zfsFnDk, idx);
    return 0;
}

int zfsAppendOrdinalEsB(void *ctx, unsigned short idx) __asm__("FUN_082e574c");
int zfsAppendOrdinalEsB(void *ctx, unsigned short idx)
{
    if (idx >= 1 && idx <= 12)
        return zfsAppendOrdinalToken(ctx, g_zfsOrdTabEsB[idx - 1]);
    zfsLogOrdinalError(ctx, g_zfsLangEsB, g_zfsFnEsB, idx);
    return 0;
}
