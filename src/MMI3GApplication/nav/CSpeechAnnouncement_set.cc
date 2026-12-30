/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSpeechAnnouncement.h"

extern "C" char *strncpy(char *dst, const char *src, unsigned size);

char *copyName(char *target, const char *source, unsigned size) __asm__("FUN_0804b1ac");

void CSpeechAnnouncement::setNumberPrefix(const char *prefix)
{
    if (!prefix)
        m_108[0] = 0;
    else
        copyName(m_108, prefix, 3);
}

void CSpeechAnnouncement::setNumberSuffix(const char *suffix)
{
    if (!suffix)
        m_112[0] = 0;
    else
        copyName(m_112, suffix, 3);
}
