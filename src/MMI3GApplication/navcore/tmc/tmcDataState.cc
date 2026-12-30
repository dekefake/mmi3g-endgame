/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "tmcData.h"

int tmcHasData() __asm__("FUN_0824fb24");
int tmcLastTime() __asm__("FUN_0824fc7c");

int tmcHasData()
{
    return s_dataState > 1;
}

int tmcLastTime()
{
    int time = 0;
    if (s_data && s_dataState > 1)
        time = s_data->m_lastTime;
    return time;
}

void tmcUnlockMessages() __asm__("FUN_0824fb40");

void tmcUnlockMessages()
{
}
