/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI18SBrowserListEntry1EixEi=0x0839e12c _ZN7CHBListI18SBrowserListEntry2EixEi=0x083c3518 _ZN7CHBListI18SBrowserListEntry3EixEi=0x083c6aec _ZNK7CHBListI18SBrowserListEntry4EixEi=0x088214ec _ZN7CHBListI18SBrowserListEntry5EixEi=0x08821524 */
#include "CHBList.h"

struct SBrowserListEntry1 {
    int m_data[4];
};

template SBrowserListEntry1 &CHBList<SBrowserListEntry1>::operator[](int i);

struct SBrowserListEntry2 {
    int m_data[2];
};

template SBrowserListEntry2 &CHBList<SBrowserListEntry2>::operator[](int i);

struct SBrowserListEntry3 {
    int m_data[1];
};

template SBrowserListEntry3 &CHBList<SBrowserListEntry3>::operator[](int i);

struct SBrowserListEntry4 {
    int m_data[5];
};

template const SBrowserListEntry4 &CHBList<SBrowserListEntry4>::operator[](int i) const;

struct SBrowserListEntry5 {
    int m_data[20];
};

template SBrowserListEntry5 &CHBList<SBrowserListEntry5>::operator[](int i);
