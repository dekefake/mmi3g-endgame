/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CGMapTransitionD0Ev=0x0935d590 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN8CHBTimerD1Ev=0x08094ab4 _ZTV15CGMapTransition=0x09a168cc _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimerListener.h"
#include "CHBTimer.h"

class CObject {
public:
    virtual ~CObject();
};

class CGMapTransition : public CHBTimerListener {
public:
    virtual ~CGMapTransition();

private:
    int m_16;
    CObject *m_20;
    CObject *m_24;
    CObject *m_28;
    CObject *m_32;
    CHBTimer m_36;
};

CGMapTransition::~CGMapTransition()
{
    delete m_20;
    delete m_24;
    delete m_28;
    delete m_32;
}
