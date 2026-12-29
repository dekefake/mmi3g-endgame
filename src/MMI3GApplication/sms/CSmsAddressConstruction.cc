/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CGsmSymbolMapBaseBaseD2Ev=0x08f7ac44 _ZN17CGsmSymbolMapBaseD2Ev=0x08f7ac9c _ZN13CGsmSymbolMapC1Ev=0x08f7ad64 _ZTV11CSmsAddress=0x09935580 _ZN11CSmsAddressC1Ev=0x08f7cf3c _ZN11CSmsAddressC1ERK9CHBString=0x08f7d1cc */
#include "CHBString.h"

#pragma interface

class CGsmSymbolMap {
public:
    CGsmSymbolMap();
    void init(int value7) __asm__("FUN_08f7ad34");
};

class CGsmSymbolMapBaseBase {
public:
    ~CGsmSymbolMapBaseBase();

    int m_0;
};

class CGsmSymbolMapBase : public CGsmSymbolMapBaseBase {
public:
    ~CGsmSymbolMapBase();
};

class CSmsAddressData {
public:
    int m_0;
};

class CSmsAddress {
public:
    CSmsAddress();
    CSmsAddress(const CHBString &string);
    virtual ~CSmsAddress();
    int setText(const CHBString &text) __asm__("FUN_08f7d11c");

    int m_4;
    int m_8;
    int m_12;
    CSmsAddressData m_16;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CGsmSymbolMapBase::~CGsmSymbolMapBase()
{
}

CGsmSymbolMap::CGsmSymbolMap()
{
    init(0);
}

CSmsAddress::CSmsAddress()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    hbMemset(&m_16, 0, 20);
}

CSmsAddress::CSmsAddress(const CHBString &string)
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    hbMemset(&m_16, 0, 20);
    setText(string);
}
