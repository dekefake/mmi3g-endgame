/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI14SSmsListEntry1EixEi=0x08960e30 _ZN7CHBListI14SSmsListEntry2EixEi=0x08963148 _ZN7CHBListI14SSmsListEntry3EixEi=0x089632d8 _ZNK7CHBListI14SSmsListEntry4EixEi=0x08963f68 _ZNK7CHBListI14SSmsListEntry5EixEi=0x08968180 _ZN7CHBListI14SSmsListEntry6EixEi=0x0896cb8c _ZNK7CHBListI14SSmsListEntry7EixEi=0x0896d278 _ZN7CHBListI14SSmsListEntry8EixEi=0x0896dfc0 _ZNK7CHBListI14SSmsListEntry9EixEi=0x0896f690 _ZN7CHBListI15SSmsListEntry10EixEi=0x08f7adcc _ZNK7CHBListI15SSmsListEntry10EixEi=0x08f7ad7c */
#include "CHBList.h"

struct SSmsListEntry1 {
    int m_data[9];
};

template const SSmsListEntry1 &CHBList<SSmsListEntry1>::operator[](int i) const;

struct SSmsListEntry2 {
    int m_data[9];
};

template SSmsListEntry2 &CHBList<SSmsListEntry2>::operator[](int i);

struct SSmsListEntry3 {
    int m_data[4];
};

template SSmsListEntry3 &CHBList<SSmsListEntry3>::operator[](int i);

struct SSmsListEntry4 {
    int m_data[2];
};

template const SSmsListEntry4 &CHBList<SSmsListEntry4>::operator[](int i) const;

struct SSmsListEntry5 {
    int m_data[4];
};

template const SSmsListEntry5 &CHBList<SSmsListEntry5>::operator[](int i) const;

struct SSmsListEntry6 {
    int m_data[1];
};

template SSmsListEntry6 &CHBList<SSmsListEntry6>::operator[](int i);

struct SSmsListEntry7 {
    int m_data[1];
};

template const SSmsListEntry7 &CHBList<SSmsListEntry7>::operator[](int i) const;

struct SSmsListEntry8 {
    int m_data[1];
};

template SSmsListEntry8 &CHBList<SSmsListEntry8>::operator[](int i);

struct SSmsListEntry9 {
    int m_data[1];
};

template const SSmsListEntry9 &CHBList<SSmsListEntry9>::operator[](int i) const;

struct SSmsListEntry10 {
    int m_data[2];
};

template SSmsListEntry10 &CHBList<SSmsListEntry10>::operator[](int i);
template const SSmsListEntry10 &CHBList<SSmsListEntry10>::operator[](int i) const;
