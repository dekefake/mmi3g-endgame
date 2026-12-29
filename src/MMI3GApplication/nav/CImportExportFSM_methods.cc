/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CNavLocationC1Ev=0x08343ed8 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN16CImportExportFSMD1Ev=0x085a2e88 _ZN18CGNavAppAttributeWD1Ev=0x081310c0 _ZN20CGNavRouteDataVectorD1Ev=0x08153bc4 _ZN29CImportExportFSMEventListenerD2Ev=0x085a1ee0 _ZN7CSdsFSMC1Ei=0x085a9970 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN9CHBStringD1Ev=0x08077774 _ZTV16CImportExportFSM=0x09578414 _ZTV7CSdsFSM=0x09579f80 _ZdlPv=0x0807e414 */
#pragma interface

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();
    virtual void vf00();
    virtual void vf04();

    char m_unused4[12];
};

class CImportExportFSMEventListener {
public:
    ~CImportExportFSMEventListener();
    virtual void vf00();

    char m_unused4[84];
};

class CHBTimer {
public:
    ~CHBTimer();

    char m_data0[20];
};

class CHBString {
public:
    ~CHBString();

    char m_data0[12];
};

class CGNavAppAttributeW {
public:
    ~CGNavAppAttributeW();

    char m_data0[116];
};

class CGNavRouteDataVector {
public:
    ~CGNavRouteDataVector();

    char m_data0[264];
};

class CImportExportFSM : public CHBTimerListener, public CImportExportFSMEventListener {
public:
    virtual ~CImportExportFSM();

    CHBTimer m_104;
    CHBString m_124;
    CGNavAppAttributeW m_136;
    CGNavRouteDataVector m_252;
    CGNavRouteDataVector m_516;
};

class CNavLocation {
public:
    CNavLocation();

    char m_data0[32];
};

class CSdsFSM {
public:
    CSdsFSM(int value);
    virtual void vf00();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    CNavLocation m_52;
    CNavLocation m_84;
};

void removeReceiver(CImportExportFSMEventListener *) __asm__("FUN_085a1db4");

CImportExportFSM::~CImportExportFSM()
{
    removeReceiver(this);
}

CSdsFSM::CSdsFSM(int value)
    : m_4(value), m_40(7), m_44(0), m_48(0)
{
    m_12 = 7;
    m_8 = 1;
    m_20 = 7;
    m_16 = 3;
    m_24 = 7;
    m_28 = 7;
    m_32 = 7;
    m_36 = 7;
}
