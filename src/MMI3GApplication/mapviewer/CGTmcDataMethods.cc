/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGTmcData {
public:
    void vf58() __asm__("FUN_09349768");
    void vf5c() __asm__("FUN_09349790");
};

int hbSlog(const char *text) __asm__("FUN_08048fc4");
extern const char textCGTmcDataSetTmcDetails[] __asm__("d_09a1379c");
extern const char textCGTmcDataSetTmcTypes[] __asm__("s_09a137b8");

void CGTmcData::vf58()
{
    hbSlog(textCGTmcDataSetTmcDetails);
}

void CGTmcData::vf5c()
{
    hbSlog(textCGTmcDataSetTmcTypes);
}
