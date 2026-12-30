/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CDDValues2C1ER15CHBOutputStream=0x09172f90 _ZN10CDDValues2C1Ev=0x09172df8 _ZN13CCombiVersionC1ERKS_=0x09171030 _ZN15CDDVisibilitiesC1Ev=0x0917112c _ZN16CDDAttributeListC1Ev=0x09170f58 */
#include "CHBString.h"

class CHBOutputStream;

class CCombiVersion {
public:
    CCombiVersion(const CCombiVersion &other);
    CCombiVersion &operator=(const CCombiVersion &other) __asm__("FUN_09170fb0");

    char m_unused0[8];
    CHBString m_8;
};

class CDDAttributeList {
public:
    CDDAttributeList();
    ~CDDAttributeList();

    char m_data0[36];
};

class CDDVisibilities {
public:
    CDDVisibilities();
    ~CDDVisibilities();

    char m_data0[8];
};

class CDDValues {
public:
    char m_data0[4];
};

class CDDValues2 {
public:
    CDDValues2();
    CDDValues2(CHBOutputStream &stream);

    CDDValues m_0;
    CDDAttributeList m_4;
    CDDVisibilities m_40;
    CDDVisibilities m_48;
    CDDVisibilities m_56;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CDDValues &value) __asm__("FUN_09172f18");

CCombiVersion::CCombiVersion(const CCombiVersion &other)
{
    *this = other;
}

CDDValues2::CDDValues2()
{
}

CDDValues2::CDDValues2(CHBOutputStream &stream)
{
    stream << m_0;
}
