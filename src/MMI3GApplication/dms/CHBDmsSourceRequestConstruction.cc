/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN12CHBVariant64D1Ev=0x08305d40 _ZN21CDmsSourceRequestDataD1Ev=0x08331168 _ZN9CHBStringD1Ev=0x08077774 _ZN18CHBDmsSourceChangeD2Ev=0x08330060 _ZN19CHBDmsSourceRequestD1Ev=0x083311c0 */
#include "CHBString.h"
#include "CHBStringList.h"

class CDmsSourceRequestData {
public:
    ~CDmsSourceRequestData();

    int m_0;
};

class CHBDmsSourceChange {
public:
    ~CHBDmsSourceChange();

    int m_0[3];
};

class CHBVariant64 {
public:
    ~CHBVariant64();

    int m_0;
};

class CHBDmsSourceRequest : public CHBDmsSourceChange {
public:
    ~CHBDmsSourceRequest();

private:
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBVariant64 m_24;
    int m_28;
    CHBStringList m_32;
    int m_48;
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
    CHBString m_64;
    CHBString m_68;
    CHBString m_72;
    CDmsSourceRequestData m_76;
    int m_80[4];
    CHBVariant64 m_96;
    int m_100[2];
    CHBStringList m_108;
    CHBStringList m_124;
};

CHBDmsSourceRequest::~CHBDmsSourceRequest()
{
}
