/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CPFolderPathEntry {
public:
    CPFolderPathEntry &operator=(const CPFolderPathEntry &entry) __asm__("FUN_087740e0");

    int m_0;
};

class CPIPodFolderSearch {
public:
    void reset() __asm__("FUN_087b5ba8");

    int m_0[35];
    int m_140;
};

class SSkipFolderRef {
public:
    SSkipFolderRef &operator=(const SSkipFolderRef &ref) __asm__("FUN_087b5b08");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CHBString m_16;
    CPFolderPathEntry m_20;
    int m_24[6];
    int m_48;
};

SSkipFolderRef &SSkipFolderRef::operator=(const SSkipFolderRef &ref)
{
    m_0 = ref.m_0;
    m_4 = ref.m_4;
    m_8 = ref.m_8;
    m_12 = ref.m_12;
    m_16 = ref.m_16;
    m_20 = ref.m_20;
    m_48 = ref.m_48;
    return *this;
}

void CPIPodFolderSearch::reset()
{
    m_140 = 0;
}
