/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI15SDiagListEntry1EixEi=0x089ba9e0 _ZNK7CHBListI15SDiagListEntry2EixEi=0x08fd6378 _ZN7CHBListI15SDiagListEntry3EixEi=0x08fd6818 _ZN7CHBListI15SDiagListEntry4EixEi=0x08fd737c _ZN7CHBListI15SDiagListEntry5EixEi=0x08fd7498 _ZNK7CHBListI15SDiagListEntry5EixEi=0x08fd744c _ZN7CHBListI15SDiagListEntry6EixEi=0x08fd7638 _ZNK7CHBListI15SDiagListEntry6EixEi=0x08fd74d0 _ZNK7CHBListI15SDiagListEntry7EixEi=0x08fd937c _ZN7CHBListI15SDiagListEntry8EixEi=0x08fda048 _ZN7CHBListI15SDiagListEntry9EixEi=0x08fda7d4 _ZN7CHBListI16SDiagListEntry10EixEi=0x093a5ab0 _ZN7CHBListI16SDiagListEntry11EixEi=0x093a609c _ZNK7CHBListI16SDiagListEntry11EixEi=0x093a6018 _ZNK7CHBListI16SDiagListEntry12EixEi=0x093a6064 _ZN7CHBListI16SDiagListEntry13EixEi=0x093b084c _ZNK7CHBListI16SDiagListEntry14EixEi=0x093b65e4 */
#include "CHBList.h"

struct SDiagListEntry1 {
    int m_data[1];
};

template SDiagListEntry1 &CHBList<SDiagListEntry1>::operator[](int i);

struct SDiagListEntry2 {
    int m_data[6];
};

template const SDiagListEntry2 &CHBList<SDiagListEntry2>::operator[](int i) const;

struct SDiagListEntry3 {
    int m_data[6];
};

template SDiagListEntry3 &CHBList<SDiagListEntry3>::operator[](int i);

struct SDiagListEntry4 {
    int m_data[1];
};

template SDiagListEntry4 &CHBList<SDiagListEntry4>::operator[](int i);

struct SDiagListEntry5 {
    int m_data[2];
};

template SDiagListEntry5 &CHBList<SDiagListEntry5>::operator[](int i);
template const SDiagListEntry5 &CHBList<SDiagListEntry5>::operator[](int i) const;

struct SDiagListEntry6 {
    int m_data[5];
};

template SDiagListEntry6 &CHBList<SDiagListEntry6>::operator[](int i);
template const SDiagListEntry6 &CHBList<SDiagListEntry6>::operator[](int i) const;

struct SDiagListEntry7 {
    int m_data[2];
};

template const SDiagListEntry7 &CHBList<SDiagListEntry7>::operator[](int i) const;

struct SDiagListEntry8 {
    int m_data[1];
};

template SDiagListEntry8 &CHBList<SDiagListEntry8>::operator[](int i);

struct SDiagListEntry9 {
    int m_data[2];
};

template SDiagListEntry9 &CHBList<SDiagListEntry9>::operator[](int i);

struct SDiagListEntry10 {
    int m_data[1];
};

template SDiagListEntry10 &CHBList<SDiagListEntry10>::operator[](int i);

struct SDiagListEntry11 {
    int m_data[2];
};

template SDiagListEntry11 &CHBList<SDiagListEntry11>::operator[](int i);
template const SDiagListEntry11 &CHBList<SDiagListEntry11>::operator[](int i) const;

struct SDiagListEntry12 {
    int m_data[5];
};

template const SDiagListEntry12 &CHBList<SDiagListEntry12>::operator[](int i) const;

struct SDiagListEntry13 {
    int m_data[1];
};

template SDiagListEntry13 &CHBList<SDiagListEntry13>::operator[](int i);

struct SDiagListEntry14 {
    int m_data[1];
};

template const SDiagListEntry14 &CHBList<SDiagListEntry14>::operator[](int i) const;
