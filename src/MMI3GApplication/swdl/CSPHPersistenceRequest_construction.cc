/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN23CSPHPersistenceRequest2C1ER15CHBOutputStream=0x0871afac */
#include "CHBString.h"

class CHBOutputStream;

class CPersistenceData {
public:
    CPersistenceData();

    char m_data0[16];
};

class CPersistenceIntArray {
public:
    CPersistenceIntArray();

    char m_data0[16];
};

class CNavStringList {
public:
    CNavStringList();

    char m_data[4];
};

class CSPHPersistenceRequest {
public:
    char m_data0[16];
};

class CSPHPersistenceRequest2 {
public:
    CSPHPersistenceRequest2(CHBOutputStream &stream);

    CSPHPersistenceRequest m_0;
    CPersistenceData m_16;
    CHBString m_32;
    CPersistenceIntArray m_36;
    char m_unused52[4];
    CPersistenceIntArray m_56;
    CNavStringList m_72;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHPersistenceRequest &value) __asm__("FUN_0871aed0");

CSPHPersistenceRequest2::CSPHPersistenceRequest2(CHBOutputStream &stream)
{
    stream << m_0;
}
