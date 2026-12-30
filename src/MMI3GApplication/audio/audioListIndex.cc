/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI16SAudioListEntry1EixEi=0x0807ce28 _ZNK7CHBListI16SAudioListEntry1EixEi=0x0807cdf0 _ZN7CHBListI16SAudioListEntry2EixEi=0x0838bf8c _ZNK7CHBListI16SAudioListEntry3EixEi=0x0842a0bc _ZN7CHBListI16SAudioListEntry4EixEi=0x0843184c _ZNK7CHBListI16SAudioListEntry5EixEi=0x0855e744 _ZNK7CHBListI16SAudioListEntry6EixEi=0x0855e87c _ZNK7CHBListI16SAudioListEntry7EixEi=0x0855e8b4 */
#include "CHBList.h"

struct SAudioListEntry1 {
    int m_data[2];
};

template SAudioListEntry1 &CHBList<SAudioListEntry1>::operator[](int i);
template const SAudioListEntry1 &CHBList<SAudioListEntry1>::operator[](int i) const;

struct SAudioListEntry2 {
    int m_data[4];
};

template SAudioListEntry2 &CHBList<SAudioListEntry2>::operator[](int i);

struct SAudioListEntry3 {
    char m_data[3];
};

template const SAudioListEntry3 &CHBList<SAudioListEntry3>::operator[](int i) const;

struct SAudioListEntry4 {
    int m_data[3];
};

template SAudioListEntry4 &CHBList<SAudioListEntry4>::operator[](int i);

struct SAudioListEntry5 {
    int m_data[2];
};

template const SAudioListEntry5 &CHBList<SAudioListEntry5>::operator[](int i) const;

struct SAudioListEntry6 {
    int m_data[10];
};

template const SAudioListEntry6 &CHBList<SAudioListEntry6>::operator[](int i) const;

struct SAudioListEntry7 {
    int m_data[4];
};

template const SAudioListEntry7 &CHBList<SAudioListEntry7>::operator[](int i) const;
