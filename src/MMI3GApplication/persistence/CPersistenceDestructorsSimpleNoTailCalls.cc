/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN11CFscsClientD2Ev=0x0872d01c _ZN18CPersistencyBufferD1Ev=0x08518f3c _ZN18CPersistencyFileIOD2Ev=0x0851923c _ZN26CEngineeringAccessPresCtrlD2Ev=0x08953a78 _ZN30CEngineeringAccessPresCtrlFscsD1Ev=0x08922640 _ZTV30CEngineeringAccessPresCtrlFscs=0x096cf994 _ZdlPv=0x0807e414 .LC0=0x096cfa08 */
#pragma interface

class CEngineeringAccessPresCtrl;
class CEngineeringAccessPresCtrlFscs;
class CFscsClient;
class CPersistencyBuffer;
class CPersistencyFileData;
class CPersistencyFileIO;

class CEngineeringAccessPresCtrl {
public:
    virtual ~CEngineeringAccessPresCtrl();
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

class CFscsClient {
public:
    virtual ~CFscsClient();

    int m_4[3];
};

class CEngineeringAccessPresCtrlFscs : public CEngineeringAccessPresCtrl, public CFscsClient {
public:
    virtual ~CEngineeringAccessPresCtrlFscs();
    void close() __asm__("FUN_089225b0");
};

class CPersistencyBuffer {
public:
    ~CPersistencyBuffer();

    int m_0;
};

class CPersistencyFileData {
public:
    int m_0[2];
    CPersistencyBuffer m_8;
};

class CPersistencyFileIO {
public:
    ~CPersistencyFileIO();
    void close() __asm__("FUN_085191dc");

    CPersistencyFileData *m_data;
    int m_4;
    CPersistencyBuffer m_8;
};

void unregisterClient(const char *) __asm__("FUN_0872bae4");

CPersistencyFileIO::~CPersistencyFileIO()
{
    close();
    if (m_data) {
        delete m_data;
        m_data = 0;
    }
}

CEngineeringAccessPresCtrlFscs::~CEngineeringAccessPresCtrlFscs()
{
    close();
    unregisterClient("SoftwareDownloadSelection");
}
