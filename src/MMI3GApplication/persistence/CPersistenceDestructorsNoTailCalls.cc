/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CSPDiagSerClientD2Ev=0x085f3cd0 _ZN23CDatabaseAccessPresCtrlD1Ev=0x088ff654 _ZN24CSCradleDiagnoseListenerD2Ev=0x0919ad28 _ZN30CEngineeringAccessPresCtrlBaseD2Ev=0x08953a78 _ZN32CEngineeringAccessPresCtrlCradleD1Ev=0x08929bb8 _ZN38CEngineeringAccessPresCtrlSerialIfTestD1Ev=0x0892314c _ZN9CHBObjectD2Ev=0x080753b4 _ZN9CHBThreadD1Ev=0x08c779a4 _ZTV23CDatabaseAccessPresCtrl=0x096ba310 _ZTV32CEngineeringAccessPresCtrlCradle=0x096d4794 _ZTV38CEngineeringAccessPresCtrlSerialIfTest=0x096d0074 _ZdlPv=0x0807e414 .LC0=0x096d00f0 .LC1=0x096d0104 .LC2=0x096d0118 .LC3=0x096d47e4 */
#pragma interface

class CDatabaseAccessPresCtrl;
class CEngineeringAccessPresCtrlBase;
class CEngineeringAccessPresCtrlCradle;
class CEngineeringAccessPresCtrlSerialIfTest;
class CHBObject;
class CHBThread;
class CSCradleDiagnoseListener;
class CSCradleDiagnoseProxy;
class CSPDiagSerClient;
class sqlite3;

class CHBObject {
public:
    virtual ~CHBObject();
};

class CHBThread {
public:
    ~CHBThread();
    void stop() __asm__("FUN_08c779f8");
};

class CDatabaseAccessPresCtrl : public CHBObject {
public:
    virtual ~CDatabaseAccessPresCtrl();

    int m_4[5];
    sqlite3 *m_24;
    int m_28;
    CHBThread m_32;
};

class CEngineeringAccessPresCtrlBase {
public:
    virtual ~CEngineeringAccessPresCtrlBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();

    int m_4[24];
};

class CSPDiagSerClient {
public:
    virtual ~CSPDiagSerClient();
};

class CEngineeringAccessPresCtrlSerialIfTest : public CEngineeringAccessPresCtrlBase, public CSPDiagSerClient {
public:
    virtual ~CEngineeringAccessPresCtrlSerialIfTest();
    void doCEngineeringAccessPresCtrlSerialIfTest() __asm__("FUN_08923084");
};

class CSCradleDiagnoseListener {
public:
    virtual ~CSCradleDiagnoseListener();
};

class CEngineeringAccessPresCtrlCradle : public CEngineeringAccessPresCtrlBase, public CSCradleDiagnoseListener {
public:
    virtual ~CEngineeringAccessPresCtrlCradle();
    void doCEngineeringAccessPresCtrlCradle() __asm__("FUN_08929b28");
};

class CSCradleDiagnoseProxy {
public:
    static void releaseProxy(const char *name) __asm__("FUN_0919a624");
};

int sqlite3_close(sqlite3 *) __asm__("FUN_0804930c");
void releaseDiagSerProxy(const char *) __asm__("FUN_085f35b4");

CDatabaseAccessPresCtrl::~CDatabaseAccessPresCtrl()
{
    m_32.stop();
    if (m_24)
        sqlite3_close(m_24);
}

CEngineeringAccessPresCtrlSerialIfTest::~CEngineeringAccessPresCtrlSerialIfTest()
{
    doCEngineeringAccessPresCtrlSerialIfTest();
    releaseDiagSerProxy("SerialDiagnosisETC");
    releaseDiagSerProxy("SerialDiagnosisVICS");
    releaseDiagSerProxy("SerialDiagnosisIPOD");
}

CEngineeringAccessPresCtrlCradle::~CEngineeringAccessPresCtrlCradle()
{
    doCEngineeringAccessPresCtrlCradle();
    CSCradleDiagnoseProxy::releaseProxy("TelephonyPresCtrl");
}
