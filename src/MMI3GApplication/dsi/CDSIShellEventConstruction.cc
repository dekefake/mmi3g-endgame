/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN14CDSIShellEventD1Ev=0x087040f8 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN12CStringArrayC1ERKS_=0x08704bb4 */
#include "CHBString.h"

class CDSIShellEvent {
public:
    ~CDSIShellEvent();

    int m_0[4];
    CHBString m_16;
};

class CStringArray {
public:
    CStringArray(const CStringArray &other);

    short m_0;
    short m_2;
    int m_4;
    CHBString m_8;
};

CDSIShellEvent::~CDSIShellEvent()
{
}

CStringArray::CStringArray(const CStringArray &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8)
{
}
