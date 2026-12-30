/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV20CGApplicationMonitor=0x098575f0 _ZN23CApplicationMonitorDataD1Ev=0x08de1ad8 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN20CGApplicationMonitorD1Ev=0x08de1b4c _ZN20CGApplicationMonitorD0Ev=0x08de1af0 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBTimer.h"
#include "CHBTimerListener.h"

class CApplicationMonitorData {
public:
    ~CApplicationMonitorData();

    int m_0;
};

class CGApplicationMonitor : public CHBTimerListener {
public:
    virtual ~CGApplicationMonitor();

private:
    int m_16[7];
    CHBTimer m_44;
    CHBTimer m_60;
    CHBTimer m_76;
    CHBTimer m_92;
    CApplicationMonitorData m_108;
};

CGApplicationMonitor::~CGApplicationMonitor()
{
}
