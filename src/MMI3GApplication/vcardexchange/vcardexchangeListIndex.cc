/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI24SVcardexchangeListEntry1EixEi=0x08788850 _ZN7CHBListI24SVcardexchangeListEntry2EixEi=0x08788888 _ZNK7CHBListI24SVcardexchangeListEntry3EixEi=0x087888c0 _ZNK7CHBListI24SVcardexchangeListEntry4EixEi=0x0887dcbc _ZN7CHBListI24SVcardexchangeListEntry5EixEi=0x088a2264 _ZNK7CHBListI24SVcardexchangeListEntry5EixEi=0x088a24a4 _ZN7CHBListI24SVcardexchangeListEntry6EixEi=0x088a2400 _ZN7CHBListI24SVcardexchangeListEntry7EixEi=0x088a2434 _ZNK7CHBListI24SVcardexchangeListEntry7EixEi=0x088a24f4 _ZN7CHBListI24SVcardexchangeListEntry8EixEi=0x088a246c _ZNK7CHBListI24SVcardexchangeListEntry8EixEi=0x088a2544 _ZNK7CHBListI24SVcardexchangeListEntry9EixEi=0x088aa344 */
#include "CHBList.h"

struct SVcardexchangeListEntry1 {
    int m_data[3];
};

template SVcardexchangeListEntry1 &CHBList<SVcardexchangeListEntry1>::operator[](int i);

struct SVcardexchangeListEntry2 {
    int m_data[2];
};

template SVcardexchangeListEntry2 &CHBList<SVcardexchangeListEntry2>::operator[](int i);

struct SVcardexchangeListEntry3 {
    int m_data[8];
};

template const SVcardexchangeListEntry3 &CHBList<SVcardexchangeListEntry3>::operator[](int i) const;

struct SVcardexchangeListEntry4 {
    int m_data[2];
};

template const SVcardexchangeListEntry4 &CHBList<SVcardexchangeListEntry4>::operator[](int i) const;

struct SVcardexchangeListEntry5 {
    int m_data[2];
};

template SVcardexchangeListEntry5 &CHBList<SVcardexchangeListEntry5>::operator[](int i);
template const SVcardexchangeListEntry5 &CHBList<SVcardexchangeListEntry5>::operator[](int i) const;

struct SVcardexchangeListEntry6 {
    int m_data[1];
};

template SVcardexchangeListEntry6 &CHBList<SVcardexchangeListEntry6>::operator[](int i);

struct SVcardexchangeListEntry7 {
    int m_data[2];
};

template SVcardexchangeListEntry7 &CHBList<SVcardexchangeListEntry7>::operator[](int i);
template const SVcardexchangeListEntry7 &CHBList<SVcardexchangeListEntry7>::operator[](int i) const;

struct SVcardexchangeListEntry8 {
    int m_data[2];
};

template SVcardexchangeListEntry8 &CHBList<SVcardexchangeListEntry8>::operator[](int i);
template const SVcardexchangeListEntry8 &CHBList<SVcardexchangeListEntry8>::operator[](int i) const;

struct SVcardexchangeListEntry9 {
    int m_data[1];
};

template const SVcardexchangeListEntry9 &CHBList<SVcardexchangeListEntry9>::operator[](int i) const;
