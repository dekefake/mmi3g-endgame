/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSWTimerBaseD2Ev=0x086ed1c4 _ZN8CSWTimerD1Ev=0x086ed054 _ZN9CHBStringD1Ev=0x08077774 _ZTV8CSWTimer=0x095cf348 */
#include "CHBString.h"

#pragma interface

class CSWTimer;
class CSWTimerBase;
class CSWTimerJob;

class CSWTimerBase {
public:
    virtual ~CSWTimerBase();

    int m_4;
};

class CSWTimer : public CSWTimerBase {
public:
    virtual ~CSWTimer();

    CSWTimerJob *m_8;
    CHBString m_12;
};

class CSWTimerJob {
public:
    virtual ~CSWTimerJob();
};

void releaseTimer(CHBString &name) __asm__("FUN_086ef258");

CSWTimer::~CSWTimer()
{
    releaseTimer(m_12);
    if (m_8) {
        delete m_8;
        m_8 = 0;
    }
}
