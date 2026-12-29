/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN14CNavStringListC1Ev=0x080642b0 _ZN22CSPHPersistenceRequestC1Ev=0x0871ad7c */
#include "CHBString.h"

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CPersistenceData {
public:
    CPersistenceData();

    int m_0;
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();

    int m_0;
};

class CSPHPersistenceRequest {
public:
    CSPHPersistenceRequest();

private:
    int m_0[4];
    CPersistenceData m_16;
    int m_20[3];
    CHBString m_32;
    CPersistenceIntArray m_36;
    int m_40[4];
    CPersistenceIntArray m_56;
    int m_60[3];
    CNavStringList m_72;
};

CSPHPersistenceRequest::CSPHPersistenceRequest()
{
}
