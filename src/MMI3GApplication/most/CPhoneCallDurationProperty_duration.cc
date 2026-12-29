/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CtemicphonemostdeviceCtrl.h"

struct SCallDuration {
    int m_0[5];
    unsigned short m_seconds;
};

SCallDuration *&durationAt(const int *durations, int index) __asm__("FUN_0807193c");

struct SCallDurations {
    int m_0[58];
    int m_count;
    int m_236[76];
    int m_durations[1];
};

int CPhoneCallDurationProperty::duration(unsigned i)
{
    const SCallDurations *calls = (const SCallDurations *)this;
    int index = i;
    int seconds = 0;
    if (index < calls->m_count)
        seconds = durationAt(calls->m_durations, index)->m_seconds;
    return seconds;
}
