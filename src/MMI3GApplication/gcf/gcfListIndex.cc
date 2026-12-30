/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI14SGcfListEntry1EixEi=0x08f70c34 _ZN7CHBListI14SGcfListEntry2EixEi=0x08f71e14 _ZN7CHBListI14SGcfListEntry3EixEi=0x08f7201c _ZNK7CHBListI14SGcfListEntry3EixEi=0x08f71fcc _ZN7CHBListI14SGcfListEntry4EixEi=0x08f72054 _ZNK7CHBListI14SGcfListEntry4EixEi=0x08f7208c _ZN7CHBListI14SGcfListEntry5EixEi=0x08fcb190 _ZNK7CHBListI14SGcfListEntry6EixEi=0x08fcb52c _ZNK7CHBListI14SGcfListEntry7EixEi=0x08fcb830 _ZN7CHBListI14SGcfListEntry8EixEi=0x08fcc0b4 _ZN7CHBListI14SGcfListEntry9EixEi=0x08fcc4d0 _ZNK7CHBListI15SGcfListEntry10EixEi=0x08fcc88c */
#include "CHBList.h"

struct SGcfListEntry1 {
    int m_data[5];
};

template SGcfListEntry1 &CHBList<SGcfListEntry1>::operator[](int i);

struct SGcfListEntry2 {
    int m_data[3];
};

template SGcfListEntry2 &CHBList<SGcfListEntry2>::operator[](int i);

struct SGcfListEntry3 {
    int m_data[2];
};

template SGcfListEntry3 &CHBList<SGcfListEntry3>::operator[](int i);
template const SGcfListEntry3 &CHBList<SGcfListEntry3>::operator[](int i) const;

struct SGcfListEntry4 {
    int m_data[4];
};

template SGcfListEntry4 &CHBList<SGcfListEntry4>::operator[](int i);
template const SGcfListEntry4 &CHBList<SGcfListEntry4>::operator[](int i) const;

struct SGcfListEntry5 {
    int m_data[1];
};

template SGcfListEntry5 &CHBList<SGcfListEntry5>::operator[](int i);

struct SGcfListEntry6 {
    int m_data[4];
};

template const SGcfListEntry6 &CHBList<SGcfListEntry6>::operator[](int i) const;

struct SGcfListEntry7 {
    int m_data[1];
};

template const SGcfListEntry7 &CHBList<SGcfListEntry7>::operator[](int i) const;

struct SGcfListEntry8 {
    int m_data[1];
};

template SGcfListEntry8 &CHBList<SGcfListEntry8>::operator[](int i);

struct SGcfListEntry9 {
    int m_data[4];
};

template SGcfListEntry9 &CHBList<SGcfListEntry9>::operator[](int i);

struct SGcfListEntry10 {
    int m_data[1];
};

template const SGcfListEntry10 &CHBList<SGcfListEntry10>::operator[](int i) const;
