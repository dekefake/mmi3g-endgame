/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "tmcServiceMapping.h"

extern char tmcDebugLog[] __asm__("d_09c90930");
extern char tmcErrorLog[] __asm__("d_09c90940");
extern const char textServiceData[] __asm__("s_094317a0");
extern const char textServiceIdentifier[] __asm__("s_094317c0");
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");

int tmcServiceIdentifier(const char *data) __asm__("FUN_0826d9a8");
int tmcServiceIdentifier(const char *data)
{
    rgTrace(tmcDebugLog, textServiceData, data);
    int identifier = (unsigned)((unsigned char)data[1] << 8 | (unsigned char)data[2]) >> 5 & 63;
    rgTrace(tmcErrorLog, textServiceIdentifier, identifier);
    return identifier;
}
