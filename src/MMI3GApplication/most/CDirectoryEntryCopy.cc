/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CDirectoryEntryC1ERKS_=0x087220d8 _ZN13CHBStringListC1Ev=0x080642b0 _ZN11CStringListC1Ev=0x08099b5c _ZN11CHBByteListC1Ev=0x08085636 _ZN7CFieldAC1Ev=0x08073e7c _ZN15CDirectoryEntryC1Ev=0x08721e8c */

#include "CHBString.h"
#include "CHBStringList.h"
#include "CHBByteList.h"

extern char *const emptyString __asm__("d_09a31390");

class CStringList {
public:
    CStringList();
    CStringList &operator=(const CStringList &other) __asm__("FUN_0832d5f8");

private:
    int m_0[4];
};

class CFieldA {
public:
    CFieldA();
    CFieldA &operator=(const CFieldA &other) __asm__("FUN_080d6bd4");

private:
    int m_0[4];
};

class CDirectoryEntry {
public:
    CDirectoryEntry();
    CDirectoryEntry(const CDirectoryEntry &other);

private:
    CHBString m_0;
    CHBStringList m_4;
    CStringList m_20;
    CHBStringList m_36;
    CHBByteList m_52;
    CHBStringList m_68;
    char m_84;
    char m_85;
    CStringList m_88;
    CHBByteList m_104;
    int m_120;
    int m_124;
    CFieldA m_128;
    CHBStringList m_144;
    int m_160;
    int m_164;
    int m_168;
    int m_172;
    int m_176;
    int m_180;
    CHBString m_184;
    CHBString m_188;
    CHBString m_192;
    CHBString m_196;
};

CDirectoryEntry::CDirectoryEntry(const CDirectoryEntry &other)
{
    *this = other;
}

CDirectoryEntry::CDirectoryEntry()
{
}
