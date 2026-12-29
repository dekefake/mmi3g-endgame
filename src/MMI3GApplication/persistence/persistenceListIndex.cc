/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI22SPersistenceListEntry1EixEi=0x0851b13c _ZN7CHBListI22SPersistenceListEntry2EixEi=0x0851b648 _ZN7CHBListI22SPersistenceListEntry3EixEi=0x0851b67c _ZN7CHBListI22SPersistenceListEntry4EixEi=0x088f409c _ZNK7CHBListI22SPersistenceListEntry4EixEi=0x088f411c _ZN7CHBListI22SPersistenceListEntry5EixEi=0x088f835c _ZN7CHBListI22SPersistenceListEntry6EixEi=0x088fbcc4 _ZN7CHBListI22SPersistenceListEntry7EixEi=0x0890f0b0 _ZNK7CHBListI22SPersistenceListEntry7EixEi=0x0890f0e8 _ZNK7CHBListI22SPersistenceListEntry8EixEi=0x0892b60c _ZNK7CHBListI22SPersistenceListEntry9EixEi=0x0892b644 _ZNK7CHBListI23SPersistenceListEntry10EixEi=0x0892b67c _ZNK7CHBListI23SPersistenceListEntry11EixEi=0x0892c7d8 _ZNK7CHBListI23SPersistenceListEntry12EixEi=0x0892c810 _ZNK7CHBListI23SPersistenceListEntry13EixEi=0x0892c848 _ZNK7CHBListI23SPersistenceListEntry14EixEi=0x0892c880 */
#include "CHBList.h"

struct SPersistenceListEntry1 {
    int m_data[1];
};

template const SPersistenceListEntry1 &CHBList<SPersistenceListEntry1>::operator[](int i) const;

struct SPersistenceListEntry2 {
    int m_data[1];
};

template SPersistenceListEntry2 &CHBList<SPersistenceListEntry2>::operator[](int i);

struct SPersistenceListEntry3 {
    int m_data[119];
};

template SPersistenceListEntry3 &CHBList<SPersistenceListEntry3>::operator[](int i);

struct SPersistenceListEntry4 {
    int m_data[1];
};

template SPersistenceListEntry4 &CHBList<SPersistenceListEntry4>::operator[](int i);
template const SPersistenceListEntry4 &CHBList<SPersistenceListEntry4>::operator[](int i) const;

struct SPersistenceListEntry5 {
    int m_data[3];
};

template SPersistenceListEntry5 &CHBList<SPersistenceListEntry5>::operator[](int i);

struct SPersistenceListEntry6 {
    int m_data[4];
};

template SPersistenceListEntry6 &CHBList<SPersistenceListEntry6>::operator[](int i);

struct SPersistenceListEntry7 {
    short m_data[3];
};

template SPersistenceListEntry7 &CHBList<SPersistenceListEntry7>::operator[](int i);
template const SPersistenceListEntry7 &CHBList<SPersistenceListEntry7>::operator[](int i) const;

struct SPersistenceListEntry8 {
    int m_data[3];
};

template const SPersistenceListEntry8 &CHBList<SPersistenceListEntry8>::operator[](int i) const;

struct SPersistenceListEntry9 {
    int m_data[5];
};

template const SPersistenceListEntry9 &CHBList<SPersistenceListEntry9>::operator[](int i) const;

struct SPersistenceListEntry10 {
    int m_data[3];
};

template const SPersistenceListEntry10 &CHBList<SPersistenceListEntry10>::operator[](int i) const;

struct SPersistenceListEntry11 {
    int m_data[2];
};

template const SPersistenceListEntry11 &CHBList<SPersistenceListEntry11>::operator[](int i) const;

struct SPersistenceListEntry12 {
    int m_data[3];
};

template const SPersistenceListEntry12 &CHBList<SPersistenceListEntry12>::operator[](int i) const;

struct SPersistenceListEntry13 {
    int m_data[12];
};

template const SPersistenceListEntry13 &CHBList<SPersistenceListEntry13>::operator[](int i) const;

struct SPersistenceListEntry14 {
    int m_data[2];
};

template const SPersistenceListEntry14 &CHBList<SPersistenceListEntry14>::operator[](int i) const;
