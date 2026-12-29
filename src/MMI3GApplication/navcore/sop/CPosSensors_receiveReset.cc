/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSopTask.h"

void ignoreReflection(SPosGyro *gyro, int kind) __asm__("FUN_0937d2f0");

struct SSensorCycle {
    int m_0[1024];
    unsigned short m_cycle;
};

void CPosSensors::receiveReset(unsigned short cycle, int kind)
{
    if ((unsigned short)(((const SSensorCycle *)this)->m_cycle - cycle) < 100)
        ignoreReflection(&m_gyro, kind);
}
