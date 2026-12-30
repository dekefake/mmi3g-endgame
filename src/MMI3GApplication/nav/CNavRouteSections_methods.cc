/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CNavRouteSectionsD1Ev=0x08153f70 _ZN18CNavNosibForwarderD1Ev=0x08153f58 _ZN22CGNavRouteMemoryVectorD1Ev=0x08153f00 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class CGNavRouteMemoryVector {
public:
    ~CGNavRouteMemoryVector();

    char m_data0[268];
};

class CNavNosibForwarder {
public:
    ~CNavNosibForwarder();

    char m_data0[276];
};

class CNavRouteSections {
public:
    ~CNavRouteSections();

    char m_unused0[4];
    CGNavRouteMemoryVector m_4;
    CNavNosibForwarder m_272;
    CHBString m_548;
};

class SNavData5 {
public:
    bool update(CHBOutputStream &) const __asm__("FUN_08158ca8");
    bool update2(CHBInputStream &) __asm__("FUN_08159040");

    char m_unused0[40];
    unsigned m_40;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
bool operator<<(CHBOutputStream &stream, const SNavData5 &value) __asm__("FUN_08158d10");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
bool operator>>(CHBInputStream &stream, SNavData5 &value) __asm__("FUN_081590b4");

CNavRouteSections::~CNavRouteSections()
{
}

bool operator<<(CHBOutputStream &stream, const SNavData5 &value)
{
    return value.update(stream << value.m_40);
}

bool operator>>(CHBInputStream &stream, SNavData5 &value)
{
    return value.update2(stream >> value.m_40);
}
