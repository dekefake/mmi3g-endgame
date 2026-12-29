/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostSessionD1Ev=0x089edadc _ZN13CHBMMIStorageD1Ev=0x0805eb4c _ZN16CHBParameterMaskD1Ev=0x0809b4c4 _ZN18CtemicstackelementD1Ev=0x089ec8a8 _ZTV12CMostSession=0x09727db0 _ZTV13CHBMMIStorage=0x093d2ac8 _ZTV16CHBParameterMask=0x093d854c _ZTV18Ctemicstackelement=0x09727970 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CHBMMIStorage;
class CHBParameterMask;
class CMostSession;
class CMostSessionItem;
class CSssStruct;
class Ctemicscpapi;
class Ctemicstackelement;
class CtemicstackelementItem;

class CHBMMIStorage {
public:
    virtual ~CHBMMIStorage();

    int m_4[2];
    int m_12;
};

class CHBParameterMask {
public:
    virtual ~CHBParameterMask();

    int m_4;
    char *m_8;
};

class Ctemicstackelement {
public:
    virtual ~Ctemicstackelement();

    CSssStruct *m_4;
    CtemicstackelementItem *m_8;
};

class CtemicstackelementItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CMostSession {
public:
    virtual ~CMostSession();

    Ctemicscpapi *m_4;
    CMostSessionItem *m_8;
};

class Ctemicscpapi {
public:
    void close() __asm__("FUN_089eb7e8");
};

class CMostSessionItem {
public:
    void doCMostSession(int) __asm__("FUN_089ed884");
};

int freeCall(CSssStruct *) __asm__("FUN_0804ad68");

CHBMMIStorage::~CHBMMIStorage()
{
    m_12 = 0;
}

CHBParameterMask::~CHBParameterMask()
{
    delete[] m_8;
}

Ctemicstackelement::~Ctemicstackelement()
{
    if (m_4)
        freeCall(m_4);
    if (m_8)
        m_8->vf0c();
}

CMostSession::~CMostSession()
{
    if (m_4)
        m_4->close();
    if (m_8)
        m_8->doCMostSession(0);
}
