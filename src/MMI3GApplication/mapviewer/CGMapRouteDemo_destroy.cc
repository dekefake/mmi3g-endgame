/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CGMapRouteDemoD0Ev=0x0935e828 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN8CHBTimerD1Ev=0x08094ab4 _ZTV14CGMapRouteDemo=0x09a16d30 _ZdlPv=0x0807e414 */
#pragma interface

#include "CHBTimerListener.h"
#include "CHBTimer.h"

class CObject {
public:
    virtual ~CObject();
};

class CGMapRouteDemo : public CHBTimerListener {
public:
    virtual ~CGMapRouteDemo();

private:
    int m_16;
    CHBTimer m_20;
    int m_36[3];
    CObject *m_48;
    CObject *m_52;
};

CGMapRouteDemo::~CGMapRouteDemo()
{
    delete m_48;
    delete m_52;
}
