/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI20SHydraNofpListEntry1EixEi=0x08c84334 _ZNK7CHBListI20SHydraNofpListEntry2EixEi=0x08c84368 _ZN7CHBListI20SHydraNofpListEntry3EixEi=0x08c84da8 _ZNK7CHBListI20SHydraNofpListEntry4EixEi=0x08c84ebc _ZNK7CHBListI20SHydraNofpListEntry5EixEi=0x08c8d774 _ZN7CHBListI20SHydraNofpListEntry6EixEi=0x08c8fbb0 _ZN7CHBListI20SHydraNofpListEntry7EixEi=0x08c91274 _ZN7CHBListI20SHydraNofpListEntry8EixEi=0x08c9216c _ZN7CHBListI20SHydraNofpListEntry9EixEi=0x08c99300 _ZNK7CHBListI21SHydraNofpListEntry10EixEi=0x08c9da88 */
#include "CHBList.h"

struct SHydraNofpListEntry1 {
    int m_data[82];
};

template const SHydraNofpListEntry1 &CHBList<SHydraNofpListEntry1>::operator[](int i) const;

struct SHydraNofpListEntry2 {
    int m_data[9];
};

template const SHydraNofpListEntry2 &CHBList<SHydraNofpListEntry2>::operator[](int i) const;

struct SHydraNofpListEntry3 {
    int m_data[1];
};

template SHydraNofpListEntry3 &CHBList<SHydraNofpListEntry3>::operator[](int i);

struct SHydraNofpListEntry4 {
    int m_data[2];
};

template const SHydraNofpListEntry4 &CHBList<SHydraNofpListEntry4>::operator[](int i) const;

struct SHydraNofpListEntry5 {
    int m_data[5];
};

template const SHydraNofpListEntry5 &CHBList<SHydraNofpListEntry5>::operator[](int i) const;

struct SHydraNofpListEntry6 {
    int m_data[2];
};

template SHydraNofpListEntry6 &CHBList<SHydraNofpListEntry6>::operator[](int i);

struct SHydraNofpListEntry7 {
    int m_data[7];
};

template SHydraNofpListEntry7 &CHBList<SHydraNofpListEntry7>::operator[](int i);

struct SHydraNofpListEntry8 {
    int m_data[23];
};

template SHydraNofpListEntry8 &CHBList<SHydraNofpListEntry8>::operator[](int i);

struct SHydraNofpListEntry9 {
    int m_data[7];
};

template SHydraNofpListEntry9 &CHBList<SHydraNofpListEntry9>::operator[](int i);

struct SHydraNofpListEntry10 {
    int m_data[2];
};

template const SHydraNofpListEntry10 &CHBList<SHydraNofpListEntry10>::operator[](int i) const;
