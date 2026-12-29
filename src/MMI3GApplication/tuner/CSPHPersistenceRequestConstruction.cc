/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN9CHBStringD1Ev=0x08077774 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN22CSPHPersistenceRequestD1Ev=0x0871acc8 */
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

class CSPHPersistenceRequest {
public:
    ~CSPHPersistenceRequest();

private:
    int m_0[4];
    CPersistenceData m_16;
    int m_20[3];
    CHBString m_32;
    CPersistenceIntArray m_36;
    int m_40[4];
    CPersistenceIntArray m_56;
    int m_60[3];
    CHBSqlStringList m_72;
};

CSPHPersistenceRequest::~CSPHPersistenceRequest()
{
}
