/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "MOSTStream.h"
#include "gra_iz.h"

extern const char qPlatformMostdevCollectNavsubsystemText[] __asm__("s_0987ee64");

int writeShort(char *buffer, unsigned int size, unsigned int *position, unsigned int value) __asm__("FUN_08e9d4e4");
int writeShort(char *buffer, unsigned int size, unsigned int *position, unsigned int value)
{
    int result;
    if (!buffer)
        navAssertFailed(0, qPlatformMostdevCollectNavsubsystemText, 125);
    if (!position)
        navAssertFailed(0, qPlatformMostdevCollectNavsubsystemText, 127);
    if (*position + 2 > size) {
        result = 0;
    } else {
        putShort(buffer, position, value);
        result = 1;
    }
    return result;
}

int writeInt(char *buffer, unsigned int size, unsigned int *position, unsigned int value) __asm__("FUN_08e9d578");
int writeInt(char *buffer, unsigned int size, unsigned int *position, unsigned int value)
{
    int result;
    if (!buffer)
        navAssertFailed(0, qPlatformMostdevCollectNavsubsystemText, 158);
    if (!position)
        navAssertFailed(0, qPlatformMostdevCollectNavsubsystemText, 160);
    if (*position + 4 > size) {
        result = 0;
    } else {
        putInt(buffer, position, value);
        result = 1;
    }
    return result;
}
