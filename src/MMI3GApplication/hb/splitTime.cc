/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -fno-omit-frame-pointer */
/* asmtree-syms: __udivdi3_i4=0x0804c428 .rodata=0x09808108 */
#include "CHBDateAndTime.h"

void splitTime(unsigned long long microseconds, CHBTime &time, int zone) __asm__("FUN_08c7c6b8");

inline unsigned long long multiply(const unsigned long long &factor, const int &count)
{
    return count * factor;
}

inline unsigned long long remainder(const unsigned long long &value, const unsigned long long &divisor)
{
    return value - value / divisor * divisor;
}

inline void splitSeconds(unsigned total, unsigned char &hours, unsigned char &minutes, unsigned char &seconds)
{
    unsigned count = total / 3600;
    hours = count;
    total -= count * 3600;
    count = total / 60;
    minutes = count;
    total -= count * 60;
    seconds = total;
}

void splitTime(unsigned long long microseconds, CHBTime &time, int zone)
{
    unsigned long long local;
    if (zone >= 0)
        local = microseconds + multiply(3600000000ULL, zone);
    else
        local = microseconds - multiply(3600000000ULL, -zone);
    time.m_microseconds = remainder(local, 1000000);
    unsigned seconds = local / 1000000;
    splitSeconds(seconds, time.m_hours, time.m_minutes, time.m_seconds);
}
