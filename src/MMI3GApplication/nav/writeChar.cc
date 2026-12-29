/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "MOSTStream.h"
#include "gra_iz.h"

extern const char qPlatformMostdevCollectNavsubsystemText[] __asm__("s_0987ee64");

int writeChar(char *buffer, unsigned int size, unsigned int *position, unsigned int value) __asm__("FUN_08e9d3fc");
int writeChar(char *buffer, unsigned int size, unsigned int *position, unsigned int value)
{
    if (!buffer)
        navAssertFailed(0, qPlatformMostdevCollectNavsubsystemText, 94);
    if (!position)
        navAssertFailed(0, qPlatformMostdevCollectNavsubsystemText, 96);
    unsigned result = *position + 1;
    if (*position + 1 > size)
        return 0;
    buffer[*position] = value;
    *position = result;
    return 1;
}
