/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class FILE;

class HBSystemConfigData {
public:
    int m_pad[64];
};

class HBSystemConfig {
public:
    static FILE *fclose(int, int value) __asm__("FUN_085565f0");
};

extern const char sWb[] __asm__("d_0955b450");
extern const char sPersistTraceBin[] __asm__("s_0955b424");
extern const char sHBpersistence[] __asm__("s_0955b43c");

FILE *fopen(HBSystemConfigData *, const char *) __asm__("FUN_0804b778");
FILE *fclose(FILE *) __asm__("FUN_0804b98c");
int formatText(void *, const char *, ...) __asm__("FUN_0804bf58");

FILE *HBSystemConfig::fclose(int, int value)
{
    HBSystemConfigData systemConfigData;
    formatText(&systemConfigData, sPersistTraceBin, sHBpersistence, value);
    FILE *fopen2 = fopen(&systemConfigData, sWb);
    FILE *file = fopen2;
    if (fopen2)
        fopen2 = ::fclose(file);
    return fopen2;
}
