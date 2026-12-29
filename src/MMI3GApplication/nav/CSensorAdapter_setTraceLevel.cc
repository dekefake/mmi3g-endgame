/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/tmc -Isrc/MMI3GApplication/hb */
#include "CSensorAdapter.h"

extern const char textTraceLevel[] __asm__("s_09916ff4");
void traceSensor(CSensorAdapter *sensor, int level, const char *format, ...) __asm__("FUN_08ede47c");

struct SSensorTrace {
    int m_0[1060];
    short m_level;
};

void CSensorAdapter::setTraceLevel(int level)
{
    SSensorTrace *sensor = (SSensorTrace *)this;
    if (sensor->m_level != level) {
        sensor->m_level = level;
        traceSensor(this, 2, textTraceLevel, sensor->m_level);
    }
}
