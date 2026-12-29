/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGApplicationMonitor=0x098575f0 _ZN23CApplicationMonitorDataD1Ev=0x08de1ad8 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN20CGApplicationMonitorD1Ev=0x08de1b4c _ZN20CGApplicationMonitorD0Ev=0x08de1af0 _ZdlPv=0x0807e414 */

#pragma interface

class CApplicationMonitorData {
public:
    ~CApplicationMonitorData();

    int m_0;
};

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();

    int m_4[10];
};

class CHBTimer {
public:
    ~CHBTimer();

    int m_0;
};

class CGApplicationMonitor : public CHBTimerListener {
public:
    virtual ~CGApplicationMonitor();

private:
    CHBTimer m_44;
    int m_48[3];
    CHBTimer m_60;
    int m_64[3];
    CHBTimer m_76;
    int m_80[3];
    CHBTimer m_92;
    int m_96[3];
    CApplicationMonitorData m_108;
};

CGApplicationMonitor::~CGApplicationMonitor()
{
}
