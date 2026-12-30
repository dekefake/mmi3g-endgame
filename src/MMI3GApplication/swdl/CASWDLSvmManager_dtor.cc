/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CASWDLSvmManager=0x095c70f8 _ZN22CHBErrorMemoryListenerD2Ev=0x0807105c _ZN18CHBDiagnosisClientD2Ev=0x0902aafc _ZN14CASWDLSvmTableD1Ev=0x086d91d8 _ZN17CSwdlFileLineListD1Ev=0x0860caa4 _ZN16CASWDLSvmManagerD1Ev=0x086c5d40 _ZdlPv=0x0807e414 */
#pragma interface

class CHBErrorMemoryListener
{
public:
    virtual ~CHBErrorMemoryListener();
};

class CHBDiagnosisClient
{
public:
    virtual ~CHBDiagnosisClient();
    int m_4[3];
};

class CHBErrorMemory
{
public:
    void detach(CHBErrorMemoryListener *listener) __asm__("FUN_0902a420");
};

class CASWDLSvmTable
{
public:
    ~CASWDLSvmTable();
};

class CSwdlFileLineList
{
public:
    ~CSwdlFileLineList();
    int m_0[7];
};

class CASWDLSvmReader
{
public:
    virtual ~CASWDLSvmReader();
};

class CASWDLSvmManager : public CHBErrorMemoryListener, public CHBDiagnosisClient
{
public:
    virtual ~CASWDLSvmManager();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    CASWDLSvmTable *m_table;
    CSwdlFileLineList m_24;
    CSwdlFileLineList m_52;
    CSwdlFileLineList m_80;
    int m_108[2];
    CASWDLSvmReader *m_reader;
    CHBErrorMemory *m_errorMemory;
};

CASWDLSvmManager::~CASWDLSvmManager()
{
    m_errorMemory->detach(this);
    if (m_table) {
        delete m_table;
        m_table = 0;
    }
    if (m_reader) {
        delete m_reader;
        m_reader = 0;
    }
}
