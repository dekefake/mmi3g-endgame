/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN20CGMapViewTestWrapperD0Ev=0x08d4f62c _ZN8CHBTimerD1Ev=0x08094ab4 _ZTV20CGMapViewTestWrapper=0x098388e8 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimerListener.h"
#include "CHBTimer.h"

class CGMapViewTestWrapper : public CHBTimerListener {
public:
    virtual ~CGMapViewTestWrapper();

private:
    int m_16[16];
    CHBTimer *m_80;
    CHBTimer *m_84;
};

CGMapViewTestWrapper::~CGMapViewTestWrapper()
{
    delete m_80;
    delete m_84;
}
