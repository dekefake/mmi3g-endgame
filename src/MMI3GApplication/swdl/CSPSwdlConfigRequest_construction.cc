/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CSwdlDomainC1ERKS_=0x0860ce0c _ZN14CNavStringListC1Ev=0x080642b0 _ZN20CSPSwdlConfigRequestC1ER15CHBOutputStream=0x08609900 _ZN4BObjC1Ev=0x085898a0 _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class CHBOutputStream;

class CNavStringList {
public:
    CNavStringList();

    char m_data0[16];
};

class BObj {
public:
    BObj();

    char m_data[4];
};

class CSPSwdlConfigRequest {
public:
    CSPSwdlConfigRequest(CHBOutputStream &stream);

    CHBString m_0;
    char m_unused4[12];
    CNavStringList m_16;
    BObj m_32;
};

class CSwdlDomain {
public:
    CSwdlDomain(const CSwdlDomain &other);

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    int m_28;
    int m_32;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_0860985c");

CSPSwdlConfigRequest::CSPSwdlConfigRequest(CHBOutputStream &stream)
{
    stream << m_0;
}

CSwdlDomain::CSwdlDomain(const CSwdlDomain &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_12(other.m_12), m_16(other.m_16), m_20(other.m_20), m_24(other.m_24), m_28(other.m_28), m_32(other.m_32)
{
}
