/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class DirectoryStubFieldI {
public:
    DirectoryStubFieldI &operator=(const DirectoryStubFieldI &other) __asm__("FUN_08579178");

    int m_0;
};

class CNavSignEntry {
public:
    CNavSignEntry &operator=(const CNavSignEntry &other) __asm__("FUN_085791b8");

private:
    int m_0;
    int m_4;
    DirectoryStubFieldI m_8;
    int m_12[4];
    CHBString m_28;
    CHBString m_32;
    int m_36;
    int m_40;
};

CNavSignEntry &CNavSignEntry::operator=(const CNavSignEntry &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    m_40 = other.m_40;
    return *this;
}
