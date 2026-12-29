/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CSopTask.h"

void requestGyroReset(SPosGyro *gyro) __asm__("FUN_0937e860");

struct SSensorCycle {
    int m_0[1024];
    unsigned short m_cycle;
};

void CPosSensors::receiveTimeout(unsigned short cycle)
{
    if ((unsigned short)(((const SSensorCycle *)this)->m_cycle - cycle) < 100)
        requestGyroReset(&m_gyro);
}
