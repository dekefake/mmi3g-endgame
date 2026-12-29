/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _ZTV8CDrFrame=0x08090d14 _ZN8CDrFrameC1Ev=0x08063efc _ZN8CDrFrameD1Ev=0x08063f38 _ZN8CDrFrameD0Ev=0x08063f50 */
#include "COutDeadReckoning.h"

unsigned short gResetId __asm__("d_080997ca") = 0;

short drDisplacement __asm__("d_080997c8") = -20;

int drTimeDebug __asm__("d_080997c4") = 0;

CDrFrame::CDrFrame()
{
    m4 = 0;
    m8 = 0;
    mC = 0;
    m50 = 0;
    m52 = 0;
    for (int i = 0; i < 32; i++)
        m10[i] = 0;
}

CDrFrame::~CDrFrame()
{
}

unsigned short CDrFrame::convert(unsigned short senTime, int sync)
{
    unsigned short raw = senTime;
    unsigned short now = COutDeadReckoning::now10();
    mC++;
    if (m8 == 0) {
        if (sync != 0) {
            m4 = now - senTime;
            m8 = 1;
            debugInfo("TimeOffset is %d Displacement is %d\n", m4, drDisplacement);
        }
    }
    if (senTime == 0xffff) {
        senTime = COutDeadReckoning::now10();
    } else {
        senTime = drDisplacement + m4 + senTime;
        if (sync != 0) {
            short diff = senTime - now;
            if (drTimeDebug != 0)
                debugInfo("tmr_sec100: %u SenTime: %u Offset: %u Diff: %d\n", now, raw, m4, diff);
            if ((unsigned short)(diff + 99) > 198) {
                m4 = now - raw;
                senTime = drDisplacement + now;
                for (int i = 0; i < 32; i++)
                    m10[i] = 0;
                m50 = 0;
                m52 = 0;
                debugInfo("TimeResynch is %d diff was %d\n", m4, diff);
            } else {
                m52 -= m10[m50];
                m10[m50] = diff;
                m52 += diff;
                m50 = (m50 + 1) & 31;
                if (m52 > 160) {
                    m4 -= 5;
                    debugInfo("Clock drift compensation: offset decreased. New offset is %d\n", m4);
                } else if (m52 < -640) {
                    m4 += 20;
                    debugInfo("Clock drift compensation: offset increased. New offset is %d\n", m4);
                }
            }
        }
    }
    return senTime;
}
