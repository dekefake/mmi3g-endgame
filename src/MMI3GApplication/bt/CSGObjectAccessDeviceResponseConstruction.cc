/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CNavUpdateJobPathsD1Ev=0x08498a4c _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN9CHBStringD1Ev=0x08077774 _ZN29CSGObjectAccessDeviceResponseD1Ev=0x084c9c54 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CNavUpdateJobPaths {
public:
    ~CNavUpdateJobPaths();

    int m_0;
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CSGObjectAccessDeviceResponse {
public:
    ~CSGObjectAccessDeviceResponse();

private:
    int m_0[3];
    CPersistenceIntArray m_12;
    int m_16[3];
    CHBString m_28;
    int m_32[2];
    CPersistenceIntArray m_40;
    int m_44[3];
    CHBString m_56;
    CHBString m_60;
    int m_64[2];
    CPersistenceIntArray m_72;
    int m_76[3];
    CHBString m_88;
    CHBString m_92;
    int m_96[2];
    CPersistenceIntArray m_104;
    int m_108[3];
    CHBString m_120;
    int m_124[2];
    CPersistenceIntArray m_132;
    int m_136[6];
    CPersistenceIntArray m_160;
    int m_164[3];
    CHBSqlStringList m_176;
    int m_180[3];
    CHBSqlStringList m_192;
    int m_196[4];
    CPersistenceIntArray m_212;
    int m_216[3];
    CHBSqlStringList m_228;
    int m_232[4];
    CNavUpdateJobPaths m_248;
};

CSGObjectAccessDeviceResponse::~CSGObjectAccessDeviceResponse()
{
}
