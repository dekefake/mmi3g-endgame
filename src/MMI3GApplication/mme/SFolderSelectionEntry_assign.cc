/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21SFolderSelectionEntryaSERKS_=0x087b8a84 */
#include "CHBString.h"

struct SFolderSelectionEntry {
    SFolderSelectionEntry &operator=(const SFolderSelectionEntry &entry);

    long long m_0;
    long long m_8;
    CHBString m_name;
    long long m_20;
};

SFolderSelectionEntry &SFolderSelectionEntry::operator=(const SFolderSelectionEntry &entry)
{
    m_0 = entry.m_0;
    m_8 = entry.m_8;
    m_name = entry.m_name;
    m_20 = entry.m_20;
    return *this;
}
