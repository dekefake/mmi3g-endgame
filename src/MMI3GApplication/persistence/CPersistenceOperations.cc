/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CDTCPresCtrlC1EP19CSPHPersistenceStub=0x088fbc38 _ZN12CIRCPresCtrlC1EP19CSPHPersistenceStub=0x088f88e4 _Znwj=0x0807e738 .LC0=0x096b11d0 */
void *operator new(unsigned size) throw();

class CDTCPresCtrl;
class CDiagBusAccess;
class CDiagBusLogDevice;
class CIOCDiagBusCtrl;
class CIRCPresCtrl;
class CPersistencePresCtrl;
class CSPHPersistenceStub;

class CSPHPersistenceStub {
public:
};

class CPersistencePresCtrl {
public:
    CDTCPresCtrl *dtc() __asm__("FUN_088f19b0");
    CIRCPresCtrl *irc() __asm__("FUN_088f1ddc");

    int m_0[5];
    CSPHPersistenceStub m_20;
    int m_24[62];
    CDTCPresCtrl *m_272;
    int m_276[2];
    CIRCPresCtrl *m_284;
};

class CDTCPresCtrl {
public:
    CDTCPresCtrl(CSPHPersistenceStub *);

    int m_0[52];
};

class CIRCPresCtrl {
public:
    CIRCPresCtrl(CSPHPersistenceStub *);

    int m_0[38];
};

class CIOCDiagBusCtrl {
public:
    void start() __asm__("FUN_088fac60");

    int m_0[5];
    CDiagBusLogDevice *m_20;
    int m_24;
};

class CDiagBusLogDevice {
public:
    CDiagBusAccess *access() __asm__("FUN_08754f44");
};

class CDiagBusAccess {
public:
    void addListener(CIOCDiagBusCtrl *listener) __asm__("FUN_08c6dc20");
};

void hbAssertWarn(int, const char *) __asm__("FUN_08084d14");

CDTCPresCtrl *CPersistencePresCtrl::dtc()
{
    if (!m_272)
        m_272 = new CDTCPresCtrl(&m_20);
    if (!m_272)
        hbAssertWarn(676, "CPersistencePresCtrl.cpp");
    return m_272;
}

CIRCPresCtrl *CPersistencePresCtrl::irc()
{
    if (!m_284)
        m_284 = new CIRCPresCtrl(&m_20);
    if (!m_284)
        hbAssertWarn(706, "CPersistencePresCtrl.cpp");
    return m_284;
}

void CIOCDiagBusCtrl::start()
{
    if (m_24 == 1)
        m_20->access()->addListener(this);
}
