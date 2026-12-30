/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN11CHBByteListD1Ev=0x0808588c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN15CDirectoryEntryD1Ev=0x08721d78 */
#include "CHBString.h"
#include "CHBStringList.h"
#include "CHBByteList.h"

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CDirectoryEntry {
public:
    ~CDirectoryEntry();

private:
    CHBString m_0;
    CHBStringList m_4;
    CPersistenceIntArray m_20;
    int m_24[3];
    CHBStringList m_36;
    CHBByteList m_52;
    CHBStringList m_68;
    int m_84;
    CPersistenceIntArray m_88;
    int m_92[3];
    CHBByteList m_104;
    int m_120[2];
    CTmcIdList m_128;
    int m_132[3];
    CHBStringList m_144;
    int m_160[6];
    CHBString m_184;
    CHBString m_188;
    CHBString m_192;
    CHBString m_196;
};

CDirectoryEntry::~CDirectoryEntry()
{
}
