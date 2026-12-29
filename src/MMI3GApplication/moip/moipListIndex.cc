/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI15SMoipListEntry1EixEi=0x08183204 _ZN7CHBListI15SMoipListEntry2EixEi=0x08183294 _ZN7CHBListI15SMoipListEntry3EixEi=0x0818357c _ZNK7CHBListI15SMoipListEntry4EixEi=0x08183a50 _ZNK7CHBListI15SMoipListEntry5EixEi=0x08183b50 */
#include "CHBList.h"

struct SMoipListEntry1 {
    int m_data[2];
};

template SMoipListEntry1 &CHBList<SMoipListEntry1>::operator[](int i);

struct SMoipListEntry2 {
    int m_data[21];
};

template SMoipListEntry2 &CHBList<SMoipListEntry2>::operator[](int i);

struct SMoipListEntry3 {
    int m_data[2];
};

template SMoipListEntry3 &CHBList<SMoipListEntry3>::operator[](int i);

struct SMoipListEntry4 {
    int m_data[2];
};

template const SMoipListEntry4 &CHBList<SMoipListEntry4>::operator[](int i) const;

struct SMoipListEntry5 {
    int m_data[2];
};

template const SMoipListEntry5 &CHBList<SMoipListEntry5>::operator[](int i) const;
