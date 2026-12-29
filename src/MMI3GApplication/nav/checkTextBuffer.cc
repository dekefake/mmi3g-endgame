/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "navLists.h"
#include "CISPos.h"

extern SPosTrace g_errorLog __asm__("d_09a5b6a4");
extern const char textDFileQPlatformMostdevCollectNavsubsystem[] __asm__("s_09883a3c");

int checkTextBuffer(const char *buffer, int size) __asm__("FUN_08ea9344");
int checkTextBuffer(const char *buffer, int size)
{
    int isMatch = !buffer || !size;
    if (!isMatch)
        return 0;
    navTrace(&g_errorLog, textDFileQPlatformMostdevCollectNavsubsystem, -1, 699);
    return -1;
}
