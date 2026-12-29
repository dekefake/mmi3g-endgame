/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CHBMOSTServiceTimerD0Ev=0x08096858 _ZTV19CHBMOSTServiceTimer=0x093d8020 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN8CHBMutexD1Ev=0x08063ade _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimer.h"

class CHBMutex {
public:
    ~CHBMutex();

private:
    int m_0;
};

class CHBMOSTServiceTimer {
public:
    virtual ~CHBMOSTServiceTimer();

private:
    CHBTimer *m_timer;
    int m_8[6];
    CHBMutex m_mutex;
};

CHBMOSTServiceTimer::~CHBMOSTServiceTimer()
{
    if (m_timer) {
        m_timer->stop();
        delete m_timer;
    }
}
