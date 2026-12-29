/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN11CSwdlStringC1EPKc=0x08609af8 */
#include "CSwdlString.h"

extern const char sGpsAppPath[] __asm__("s_095c21d8");
extern const char sDvdWorkDir[] __asm__("s_095c42f8");
extern const char sDvdAppPath[] __asm__("s_095c4344");
extern const char sCommaSeparator[] __asm__("d_095c7690");
extern const CHBString sTemporaryFile __asm__("d_09ce5518");
extern const char sDuAppPath[] __asm__("s_095cb494");

CHBString swdlGetGpsAppPath() __asm__("FUN_086a9ff0");
CSwdlString swdlGetDvdWorkDir() __asm__("FUN_086afd1c");
CSwdlString swdlGetDvdAppPath() __asm__("FUN_086afdf8");
CSwdlString swdlGetCommaSeparator() __asm__("FUN_086c73e0");
CHBString swdlGetTemporaryFilePath() __asm__("FUN_086d27a4");
CHBString swdlGetDuAppPath() __asm__("FUN_086d60e0");

CHBString swdlGetGpsAppPath()
{
    return CHBString(sGpsAppPath);
}

CSwdlString swdlGetDvdWorkDir()
{
    return CSwdlString(sDvdWorkDir);
}

CSwdlString swdlGetDvdAppPath()
{
    return CSwdlString(sDvdAppPath);
}

CSwdlString swdlGetCommaSeparator()
{
    return CSwdlString(sCommaSeparator);
}

CHBString swdlGetTemporaryFilePath()
{
    return CHBString(sTemporaryFile);
}

CHBString swdlGetDuAppPath()
{
    return CHBString(sDuAppPath);
}
