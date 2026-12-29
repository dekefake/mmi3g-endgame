/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI14SMmeListEntry1EixEi=0x083d9184 _ZN7CHBListI14SMmeListEntry2EixEi=0x083d91bc _ZNK7CHBListI14SMmeListEntry3EixEi=0x083d91f4 _ZNK7CHBListI14SMmeListEntry4EixEi=0x083e6acc _ZNK7CHBListI14SMmeListEntry5EixEi=0x083e78e4 _ZN7CHBListI14SMmeListEntry6EixEi=0x083eb9b0 _ZNK7CHBListI14SMmeListEntry6EixEi=0x083eb6f4 _ZN7CHBListI14SMmeListEntry7EixEi=0x083eb9e8 _ZNK7CHBListI14SMmeListEntry7EixEi=0x083eb788 _ZN7CHBListI14SMmeListEntry8EixEi=0x083f0a84 _ZNK7CHBListI14SMmeListEntry9EixEi=0x083f28d0 _ZNK7CHBListI15SMmeListEntry10EixEi=0x083fea10 _ZNK7CHBListI15SMmeListEntry11EixEi=0x083fea48 _ZN7CHBListI15SMmeListEntry12EixEi=0x085dd8bc _ZN7CHBListI15SMmeListEntry13EixEi=0x085ddb14 _ZN7CHBListI15SMmeListEntry14EixEi=0x0876e604 _ZN7CHBListI15SMmeListEntry15EixEi=0x0876eb7c _ZNK7CHBListI15SMmeListEntry16EixEi=0x0876ed8c _ZN7CHBListI15SMmeListEntry17EixEi=0x0878541c _ZNK7CHBListI15SMmeListEntry17EixEi=0x0878560c _ZN7CHBListI15SMmeListEntry18EixEi=0x0878be28 _ZNK7CHBListI15SMmeListEntry19EixEi=0x0878bf84 _ZN7CHBListI15SMmeListEntry20EixEi=0x0878c9b8 _ZNK7CHBListI15SMmeListEntry20EixEi=0x0878c91c _ZN7CHBListI15SMmeListEntry21EixEi=0x0879ee64 _ZN7CHBListI15SMmeListEntry22EixEi=0x087a6390 _ZN7CHBListI15SMmeListEntry23EixEi=0x087b2c30 _ZN7CHBListI15SMmeListEntry24EixEi=0x087b2c68 _ZNK7CHBListI15SMmeListEntry24EixEi=0x087b2df4 _ZN7CHBListI15SMmeListEntry25EixEi=0x087b5dac _ZN7CHBListI15SMmeListEntry26EixEi=0x087bbb34 _ZNK7CHBListI15SMmeListEntry26EixEi=0x087bbae4 _ZN7CHBListI15SMmeListEntry27EixEi=0x087bd1f4 _ZNK7CHBListI15SMmeListEntry27EixEi=0x087bcfb8 _ZN7CHBListI15SMmeListEntry28EixEi=0x087cb4e8 _ZNK7CHBListI15SMmeListEntry28EixEi=0x087cb4b0 _ZN7CHBListI15SMmeListEntry29EixEi=0x087cf6fc _ZN7CHBListI15SMmeListEntry30EixEi=0x087d7d90 _ZNK7CHBListI15SMmeListEntry30EixEi=0x087d7d2c _ZN7CHBListI15SMmeListEntry31EixEi=0x087d9378 _ZNK7CHBListI15SMmeListEntry31EixEi=0x087d9314 _ZNK7CHBListI15SMmeListEntry32EixEi=0x087ea0a8 _ZN7CHBListI15SMmeListEntry33EixEi=0x087f1a90 */
#include "CHBList.h"

struct SMmeListEntry1 {
    int m_data[4];
};

template const SMmeListEntry1 &CHBList<SMmeListEntry1>::operator[](int i) const;

struct SMmeListEntry2 {
    int m_data[6];
};

template SMmeListEntry2 &CHBList<SMmeListEntry2>::operator[](int i);

struct SMmeListEntry3 {
    int m_data[9];
};

template const SMmeListEntry3 &CHBList<SMmeListEntry3>::operator[](int i) const;

struct SMmeListEntry4 {
    int m_data[6];
};

template const SMmeListEntry4 &CHBList<SMmeListEntry4>::operator[](int i) const;

struct SMmeListEntry5 {
    int m_data[3];
};

template const SMmeListEntry5 &CHBList<SMmeListEntry5>::operator[](int i) const;

struct SMmeListEntry6 {
    int m_data[5];
};

template SMmeListEntry6 &CHBList<SMmeListEntry6>::operator[](int i);
template const SMmeListEntry6 &CHBList<SMmeListEntry6>::operator[](int i) const;

struct SMmeListEntry7 {
    int m_data[9];
};

template SMmeListEntry7 &CHBList<SMmeListEntry7>::operator[](int i);
template const SMmeListEntry7 &CHBList<SMmeListEntry7>::operator[](int i) const;

struct SMmeListEntry8 {
    int m_data[23];
};

template SMmeListEntry8 &CHBList<SMmeListEntry8>::operator[](int i);

struct SMmeListEntry9 {
    int m_data[11];
};

template const SMmeListEntry9 &CHBList<SMmeListEntry9>::operator[](int i) const;

struct SMmeListEntry10 {
    int m_data[9];
};

template const SMmeListEntry10 &CHBList<SMmeListEntry10>::operator[](int i) const;

struct SMmeListEntry11 {
    int m_data[5];
};

template const SMmeListEntry11 &CHBList<SMmeListEntry11>::operator[](int i) const;

struct SMmeListEntry12 {
    int m_data[2];
};

template SMmeListEntry12 &CHBList<SMmeListEntry12>::operator[](int i);

struct SMmeListEntry13 {
    int m_data[2];
};

template SMmeListEntry13 &CHBList<SMmeListEntry13>::operator[](int i);

struct SMmeListEntry14 {
    int m_data[14];
};

template SMmeListEntry14 &CHBList<SMmeListEntry14>::operator[](int i);

struct SMmeListEntry15 {
    int m_data[7];
};

template SMmeListEntry15 &CHBList<SMmeListEntry15>::operator[](int i);

struct SMmeListEntry16 {
    int m_data[15];
};

template const SMmeListEntry16 &CHBList<SMmeListEntry16>::operator[](int i) const;

struct SMmeListEntry17 {
    int m_data[4];
};

template SMmeListEntry17 &CHBList<SMmeListEntry17>::operator[](int i);
template const SMmeListEntry17 &CHBList<SMmeListEntry17>::operator[](int i) const;

struct SMmeListEntry18 {
    int m_data[1];
};

template SMmeListEntry18 &CHBList<SMmeListEntry18>::operator[](int i);

struct SMmeListEntry19 {
    int m_data[3];
};

template const SMmeListEntry19 &CHBList<SMmeListEntry19>::operator[](int i) const;

struct SMmeListEntry20 {
    int m_data[11];
};

template SMmeListEntry20 &CHBList<SMmeListEntry20>::operator[](int i);
template const SMmeListEntry20 &CHBList<SMmeListEntry20>::operator[](int i) const;

struct SMmeListEntry21 {
    int m_data[12];
};

template SMmeListEntry21 &CHBList<SMmeListEntry21>::operator[](int i);

struct SMmeListEntry22 {
    int m_data[4];
};

template SMmeListEntry22 &CHBList<SMmeListEntry22>::operator[](int i);

struct SMmeListEntry23 {
    int m_data[3];
};

template SMmeListEntry23 &CHBList<SMmeListEntry23>::operator[](int i);

struct SMmeListEntry24 {
    int m_data[26];
};

template SMmeListEntry24 &CHBList<SMmeListEntry24>::operator[](int i);
template const SMmeListEntry24 &CHBList<SMmeListEntry24>::operator[](int i) const;

struct SMmeListEntry25 {
    int m_data[13];
};

template SMmeListEntry25 &CHBList<SMmeListEntry25>::operator[](int i);

struct SMmeListEntry26 {
    int m_data[9];
};

template SMmeListEntry26 &CHBList<SMmeListEntry26>::operator[](int i);
template const SMmeListEntry26 &CHBList<SMmeListEntry26>::operator[](int i) const;

struct SMmeListEntry27 {
    int m_data[5];
};

template SMmeListEntry27 &CHBList<SMmeListEntry27>::operator[](int i);
template const SMmeListEntry27 &CHBList<SMmeListEntry27>::operator[](int i) const;

struct SMmeListEntry28 {
    int m_data[3];
};

template SMmeListEntry28 &CHBList<SMmeListEntry28>::operator[](int i);
template const SMmeListEntry28 &CHBList<SMmeListEntry28>::operator[](int i) const;

struct SMmeListEntry29 {
    int m_data[5];
};

template SMmeListEntry29 &CHBList<SMmeListEntry29>::operator[](int i);

struct SMmeListEntry30 {
    int m_data[5];
};

template SMmeListEntry30 &CHBList<SMmeListEntry30>::operator[](int i);
template const SMmeListEntry30 &CHBList<SMmeListEntry30>::operator[](int i) const;

struct SMmeListEntry31 {
    int m_data[5];
};

template SMmeListEntry31 &CHBList<SMmeListEntry31>::operator[](int i);
template const SMmeListEntry31 &CHBList<SMmeListEntry31>::operator[](int i) const;

struct SMmeListEntry32 {
    int m_data[4];
};

template const SMmeListEntry32 &CHBList<SMmeListEntry32>::operator[](int i) const;

struct SMmeListEntry33 {
    int m_data[1];
};

template SMmeListEntry33 &CHBList<SMmeListEntry33>::operator[](int i);
