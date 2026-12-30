/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI14SDsiListEntry1EixEi=0x086efffc _ZNK7CHBListI14SDsiListEntry2EixEi=0x086fa014 _ZN7CHBListI14SDsiListEntry3EixEi=0x086fd930 _ZNK7CHBListI14SDsiListEntry4EixEi=0x09097518 _ZNK7CHBListI14SDsiListEntry5EixEi=0x0909aadc */
#include "CHBList.h"

struct SDsiListEntry1 {
    int m_data[11];
};

template SDsiListEntry1 &CHBList<SDsiListEntry1>::operator[](int i);

struct SDsiListEntry2 {
    int m_data[6];
};

template const SDsiListEntry2 &CHBList<SDsiListEntry2>::operator[](int i) const;

struct SDsiListEntry3 {
    int m_data[6];
};

template SDsiListEntry3 &CHBList<SDsiListEntry3>::operator[](int i);

struct SDsiListEntry4 {
    int m_data[5];
};

template const SDsiListEntry4 &CHBList<SDsiListEntry4>::operator[](int i) const;

struct SDsiListEntry5 {
    int m_data[5];
};

template const SDsiListEntry5 &CHBList<SDsiListEntry5>::operator[](int i) const;
