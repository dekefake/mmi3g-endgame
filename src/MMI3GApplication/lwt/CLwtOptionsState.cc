/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

extern int g_lwtMaxSize __asm__("d_09a5fa58");
extern int g_lwtHasLocations __asm__("d_09a5c174");
extern int g_lwtIsLocOnly __asm__("d_09a5c170");
extern int g_lwtEntryNumber __asm__("d_09a5c178");

void lwtResetEntryNumber() __asm__("FUN_08f2b774");

class CLwtListReply {
public:
    static int getMaximumSize() __asm__("FUN_08f07224");
};

class CLwtPoiCategorieWriter {
public:
    static void setOptions(int hasLocations, int isLocOnly) __asm__("FUN_08f1aa50");
};

int CLwtListReply::getMaximumSize()
{
    return g_lwtMaxSize + 4;
}

void CLwtPoiCategorieWriter::setOptions(int hasLocations, int isLocOnly)
{
    g_lwtHasLocations = hasLocations;
    g_lwtIsLocOnly = isLocOnly;
}

void lwtResetEntryNumber()
{
    g_lwtEntryNumber = 0;
}
