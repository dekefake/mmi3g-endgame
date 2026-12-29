/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN9CHBStringD1Ev=0x08077774 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN24CSPHPersistenceSARequestD1Ev=0x090ebe84 */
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

class CSPHPersistenceSARequest {
public:
    ~CSPHPersistenceSARequest();

private:
    int m_0[12];
    CPersistenceData m_48;
    int m_52[9];
    CHBString m_88;
    int m_92[6];
    CPersistenceIntArray m_116;
    int m_120[10];
    CPersistenceIntArray m_160;
    int m_164[11];
    CHBSqlStringList m_208;
};

CSPHPersistenceSARequest::~CSPHPersistenceSARequest()
{
}
