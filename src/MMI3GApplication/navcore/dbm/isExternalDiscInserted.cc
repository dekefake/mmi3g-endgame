/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/navcore -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/tmc -Isrc/MMI3GApplication/navcore/names */
#include "dbmData.h"
#include "CLim.h"
#include "dbmTrace.h"

extern const char textDbmIsStandardNavInsertedNoStandard[] __asm__("s_0988aeb0");

int isExternalDiscInserted() __asm__("FUN_08eb16e0");
int isExternalDiscInserted()
{
    int result;
    if (navLocaleId() == 6) {
        result = 1;
    } else {
        dbmTrace(0, textDbmIsStandardNavInsertedNoStandard);
        result = 0;
    }
    return result;
}
