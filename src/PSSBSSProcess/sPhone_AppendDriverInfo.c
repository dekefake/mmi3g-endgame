/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
struct DriverInfo {
    char name[24];
    int major;
    int minor;
    int patch;
};

struct PhoneResult {
    char pad00[0x14];
    struct DriverInfo *info;
};

void *memset(void *d, int c, unsigned int n) __asm__("memset");
int StarRec_PAL_sprintf(char *buf, const char *fmt, ...) __asm__("StarRec_PAL_sprintf");
int GCFStruct_AppendStringFV(void *gcf, const char *ident, const char *value) __asm__("GCFStruct_AppendStringFV");
int sPhone_AppendDriverInfo(void *gcf, struct PhoneResult *res) __asm__("FUN_0813adac");

int sPhone_AppendDriverInfo(void *gcf, struct PhoneResult *res)
{
    int ret;
    char version[20] = "";
    struct DriverInfo *info;

    ret = 0;
    if (gcf == 0)
        ret = 2;
    else if (res == 0)
        ret = 2;
    else {
        info = res->info;
        if (info->name[0] != 0)
            StarRec_PAL_sprintf(version, "%d.%d.%d", info->major, info->minor, info->patch);
        else
            version[0] = 0;
        if (GCFStruct_AppendStringFV(gcf, "name", info->name) != 0
            || GCFStruct_AppendStringFV(gcf, "version", version) != 0)
            ret = 1;
    }
    return ret;
}
