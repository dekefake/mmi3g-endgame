/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "xacMix.h"

unsigned xacGetMixName(SXacMix *mix) __asm__("FUN_08f48300");
unsigned xacGetMixName(SXacMix *mix)
{
    int result;
    if (!mix) {
        result = 262143;
    } else {
        if (mix->m_current < 0) {
            result = 262143;
            return result;
        }
        if (mix->m_current >= mix->m_count) {
            result = 262143;
            return result;
        }
        if (mix->m_current > 15) {
            result = 262143;
            return result;
        }
        result = mix->m_entries[mix->m_current].m_name;
    }
    return result;
}
