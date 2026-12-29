/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN23CSPHPersistenceResponseD1Ev=0x0871a65c */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CPersistenceData {
public:
    ~CPersistenceData();

    int m_0;
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CSPHPersistenceResponse {
public:
    ~CSPHPersistenceResponse();

private:
    int m_0[6];
    CPersistenceData m_24;
    int m_28[3];
    CHBString m_40;
    CPersistenceIntArray m_44;
    int m_48[3];
    CPersistenceIntArray m_60;
    int m_64[3];
    CHBSqlStringList m_76;
    int m_80[3];
    CHBString m_92;
};

CSPHPersistenceResponse::~CSPHPersistenceResponse()
{
}
