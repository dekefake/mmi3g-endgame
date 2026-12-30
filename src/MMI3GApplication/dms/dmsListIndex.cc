/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI14SDmsListEntry1EixEi=0x08309ff8 _ZN7CHBListI14SDmsListEntry2EixEi=0x0830a2c8 _ZNK7CHBListI14SDmsListEntry2EixEi=0x0830a030 _ZN7CHBListI14SDmsListEntry3EixEi=0x0830a1d4 _ZN7CHBListI14SDmsListEntry4EixEi=0x0830a8c4 _ZNK7CHBListI14SDmsListEntry4EixEi=0x0830aa14 _ZN7CHBListI14SDmsListEntry5EixEi=0x0830a8fc _ZNK7CHBListI14SDmsListEntry5EixEi=0x0830a9dc _ZN7CHBListI14SDmsListEntry6EixEi=0x0830a934 _ZN7CHBListI14SDmsListEntry7EixEi=0x0830a9a4 _ZNK7CHBListI14SDmsListEntry7EixEi=0x0830a96c _ZNK7CHBListI14SDmsListEntry8EixEi=0x0831c5b4 _ZNK7CHBListI14SDmsListEntry9EixEi=0x08322ad8 _ZN7CHBListI15SDmsListEntry10EixEi=0x08328140 _ZNK7CHBListI15SDmsListEntry10EixEi=0x083280c8 _ZNK7CHBListI15SDmsListEntry11EixEi=0x0832be04 _ZNK7CHBListI15SDmsListEntry12EixEi=0x0833395c _ZN7CHBListI15SDmsListEntry13EixEi=0x085ca138 _ZNK7CHBListI15SDmsListEntry13EixEi=0x085ca0ec _ZNK7CHBListI15SDmsListEntry14EixEi=0x085cb49c */
#include "CHBList.h"

struct SDmsListEntry1 {
    int m_data[13];
};

template const SDmsListEntry1 &CHBList<SDmsListEntry1>::operator[](int i) const;

struct SDmsListEntry2 {
    int m_data[5];
};

template SDmsListEntry2 &CHBList<SDmsListEntry2>::operator[](int i);
template const SDmsListEntry2 &CHBList<SDmsListEntry2>::operator[](int i) const;

struct SDmsListEntry3 {
    int m_data[2];
};

template SDmsListEntry3 &CHBList<SDmsListEntry3>::operator[](int i);

struct SDmsListEntry4 {
    int m_data[5];
};

template SDmsListEntry4 &CHBList<SDmsListEntry4>::operator[](int i);
template const SDmsListEntry4 &CHBList<SDmsListEntry4>::operator[](int i) const;

struct SDmsListEntry5 {
    int m_data[3];
};

template SDmsListEntry5 &CHBList<SDmsListEntry5>::operator[](int i);
template const SDmsListEntry5 &CHBList<SDmsListEntry5>::operator[](int i) const;

struct SDmsListEntry6 {
    int m_data[3];
};

template SDmsListEntry6 &CHBList<SDmsListEntry6>::operator[](int i);

struct SDmsListEntry7 {
    int m_data[2];
};

template SDmsListEntry7 &CHBList<SDmsListEntry7>::operator[](int i);
template const SDmsListEntry7 &CHBList<SDmsListEntry7>::operator[](int i) const;

struct SDmsListEntry8 {
    int m_data[1];
};

template const SDmsListEntry8 &CHBList<SDmsListEntry8>::operator[](int i) const;

struct SDmsListEntry9 {
    int m_data[1];
};

template const SDmsListEntry9 &CHBList<SDmsListEntry9>::operator[](int i) const;

struct SDmsListEntry10 {
    int m_data[2];
};

template SDmsListEntry10 &CHBList<SDmsListEntry10>::operator[](int i);
template const SDmsListEntry10 &CHBList<SDmsListEntry10>::operator[](int i) const;

struct SDmsListEntry11 {
    char m_data[1];
};

template const SDmsListEntry11 &CHBList<SDmsListEntry11>::operator[](int i) const;

struct SDmsListEntry12 {
    int m_data[3];
};

template const SDmsListEntry12 &CHBList<SDmsListEntry12>::operator[](int i) const;

struct SDmsListEntry13 {
    int m_data[2];
};

template SDmsListEntry13 &CHBList<SDmsListEntry13>::operator[](int i);
template const SDmsListEntry13 &CHBList<SDmsListEntry13>::operator[](int i) const;

struct SDmsListEntry14 {
    int m_data[2];
};

template const SDmsListEntry14 &CHBList<SDmsListEntry14>::operator[](int i) const;
