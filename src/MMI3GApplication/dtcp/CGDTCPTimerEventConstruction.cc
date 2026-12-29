/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CGDTCPTimerEvent=0x0951a870 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN16CGDTCPTimerEventC1EP18CGDTCPTimerManageri=0x0843f618 _ZN10SDtcpItem6C1Ev=0x0843f744 _ZN10SDtcpItem7C1Ev=0x0843f83e _ZTV19CLogDevTimerManager=0x0951a884 _ZN23CLogDevTimerManagerDataC1Ev=0x0843f818 _ZN24CLogDevTimerManagerData2C1Ev=0x0843f8a4 _ZN19CLogDevTimerManagerC1EP20CLogDevTimerListener=0x0843f8bc */

#pragma interface

class CGDTCPTimerManager;
class CLogDevTimerListener;

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual ~CHBTimerListener();

    int m_4[3];
};

class CGDTCPTimerEvent : public CHBTimerListener {
public:
    CGDTCPTimerEvent(CGDTCPTimerManager *dtcpTimerManager, int value);
    virtual ~CGDTCPTimerEvent();

    CGDTCPTimerManager *m_16;
    int m_20;
};

class CLogDevTimerManagerData {
public:
    CLogDevTimerManagerData();

    int m_0;
};

class CLogDevTimerManagerData2 {
public:
    CLogDevTimerManagerData2();

    int m_0;
};

class CLogDevTimerManager {
public:
    CLogDevTimerManager(CLogDevTimerListener *logDevTimerListener);
    virtual ~CLogDevTimerManager();

    CLogDevTimerManagerData m_4;
    int m_8[6];
    CLogDevTimerManagerData2 m_32;
    int m_36[6];
    CLogDevTimerListener *m_60;
};

class SDtcpItem6 {
public:
    SDtcpItem6();

    int m_0;
    int m_4;
};

class SDtcpItem7 {
public:
    SDtcpItem7();

    int m_0;
    int m_4;
};

CGDTCPTimerEvent::CGDTCPTimerEvent(CGDTCPTimerManager *dtcpTimerManager, int value)
{
    m_16 = dtcpTimerManager;
    m_20 = value;
}

SDtcpItem6::SDtcpItem6()
{
    m_0 = 0;
    m_4 = 0;
}

SDtcpItem7::SDtcpItem7()
{
    m_0 = 0;
    m_4 = 0;
}

CLogDevTimerManager::CLogDevTimerManager(CLogDevTimerListener *logDevTimerListener)
{
    m_60 = logDevTimerListener;
}
