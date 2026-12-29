/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI20STelephonyListEntry1EixEi=0x0840fd5c _ZN7CHBListI20STelephonyListEntry2EixEi=0x08410058 _ZNK7CHBListI20STelephonyListEntry3EixEi=0x0841008c _ZN7CHBListI20STelephonyListEntry4EixEi=0x0841972c _ZN7CHBListI20STelephonyListEntry5EixEi=0x084ab100 _ZNK7CHBListI20STelephonyListEntry5EixEi=0x084ab284 _ZN7CHBListI20STelephonyListEntry6EixEi=0x084bee70 _ZNK7CHBListI20STelephonyListEntry7EixEi=0x084beea8 _ZN7CHBListI20STelephonyListEntry8EixEi=0x084c3140 _ZN7CHBListI20STelephonyListEntry9EixEi=0x084c3174 _ZN7CHBListI21STelephonyListEntry10EixEi=0x084c31a8 _ZN7CHBListI21STelephonyListEntry11EixEi=0x084c31dc _ZN7CHBListI21STelephonyListEntry12EixEi=0x0897ef3c _ZNK7CHBListI21STelephonyListEntry13EixEi=0x0897ef74 _ZNK7CHBListI21STelephonyListEntry14EixEi=0x0897efac _ZN7CHBListI21STelephonyListEntry15EixEi=0x0897f9a4 _ZN7CHBListI21STelephonyListEntry16EixEi=0x0897f9d8 _ZN7CHBListI21STelephonyListEntry17EixEi=0x0897fc34 _ZN7CHBListI21STelephonyListEntry18EixEi=0x08989198 _ZN7CHBListI21STelephonyListEntry19EixEi=0x089891cc _ZNK7CHBListI21STelephonyListEntry19EixEi=0x0898946c _ZN7CHBListI21STelephonyListEntry20EixEi=0x089894a4 _ZN7CHBListI21STelephonyListEntry21EixEi=0x089907e4 _ZN7CHBListI21STelephonyListEntry22EixEi=0x0899081c _ZNK7CHBListI21STelephonyListEntry23EixEi=0x089909e0 _ZN7CHBListI21STelephonyListEntry24EixEi=0x0899d804 _ZNK7CHBListI21STelephonyListEntry25EixEi=0x089a1154 _ZNK7CHBListI21STelephonyListEntry26EixEi=0x089a1188 _ZN7CHBListI21STelephonyListEntry27EixEi=0x089a1228 */
#include "CHBList.h"

struct STelephonyListEntry1 {
    int m_data[1];
};

template STelephonyListEntry1 &CHBList<STelephonyListEntry1>::operator[](int i);

struct STelephonyListEntry2 {
    int m_data[1];
};

template STelephonyListEntry2 &CHBList<STelephonyListEntry2>::operator[](int i);

struct STelephonyListEntry3 {
    int m_data[7];
};

template const STelephonyListEntry3 &CHBList<STelephonyListEntry3>::operator[](int i) const;

struct STelephonyListEntry4 {
    int m_data[1];
};

template STelephonyListEntry4 &CHBList<STelephonyListEntry4>::operator[](int i);

struct STelephonyListEntry5 {
    int m_data[1];
};

template STelephonyListEntry5 &CHBList<STelephonyListEntry5>::operator[](int i);
template const STelephonyListEntry5 &CHBList<STelephonyListEntry5>::operator[](int i) const;

struct STelephonyListEntry6 {
    int m_data[3];
};

template STelephonyListEntry6 &CHBList<STelephonyListEntry6>::operator[](int i);

struct STelephonyListEntry7 {
    int m_data[1];
};

template const STelephonyListEntry7 &CHBList<STelephonyListEntry7>::operator[](int i) const;

struct STelephonyListEntry8 {
    int m_data[1];
};

template STelephonyListEntry8 &CHBList<STelephonyListEntry8>::operator[](int i);

struct STelephonyListEntry9 {
    int m_data[1];
};

template STelephonyListEntry9 &CHBList<STelephonyListEntry9>::operator[](int i);

struct STelephonyListEntry10 {
    int m_data[1];
};

template STelephonyListEntry10 &CHBList<STelephonyListEntry10>::operator[](int i);

struct STelephonyListEntry11 {
    int m_data[1];
};

template STelephonyListEntry11 &CHBList<STelephonyListEntry11>::operator[](int i);

struct STelephonyListEntry12 {
    int m_data[3];
};

template STelephonyListEntry12 &CHBList<STelephonyListEntry12>::operator[](int i);

struct STelephonyListEntry13 {
    int m_data[4];
};

template const STelephonyListEntry13 &CHBList<STelephonyListEntry13>::operator[](int i) const;

struct STelephonyListEntry14 {
    int m_data[4];
};

template const STelephonyListEntry14 &CHBList<STelephonyListEntry14>::operator[](int i) const;

struct STelephonyListEntry15 {
    int m_data[1];
};

template STelephonyListEntry15 &CHBList<STelephonyListEntry15>::operator[](int i);

struct STelephonyListEntry16 {
    int m_data[1];
};

template STelephonyListEntry16 &CHBList<STelephonyListEntry16>::operator[](int i);

struct STelephonyListEntry17 {
    int m_data[1];
};

template STelephonyListEntry17 &CHBList<STelephonyListEntry17>::operator[](int i);

struct STelephonyListEntry18 {
    int m_data[1];
};

template STelephonyListEntry18 &CHBList<STelephonyListEntry18>::operator[](int i);

struct STelephonyListEntry19 {
    int m_data[2];
};

template STelephonyListEntry19 &CHBList<STelephonyListEntry19>::operator[](int i);
template const STelephonyListEntry19 &CHBList<STelephonyListEntry19>::operator[](int i) const;

struct STelephonyListEntry20 {
    int m_data[2];
};

template STelephonyListEntry20 &CHBList<STelephonyListEntry20>::operator[](int i);

struct STelephonyListEntry21 {
    int m_data[3];
};

template STelephonyListEntry21 &CHBList<STelephonyListEntry21>::operator[](int i);

struct STelephonyListEntry22 {
    int m_data[1];
};

template STelephonyListEntry22 &CHBList<STelephonyListEntry22>::operator[](int i);

struct STelephonyListEntry23 {
    int m_data[5];
};

template const STelephonyListEntry23 &CHBList<STelephonyListEntry23>::operator[](int i) const;

struct STelephonyListEntry24 {
    int m_data[2];
};

template STelephonyListEntry24 &CHBList<STelephonyListEntry24>::operator[](int i);

struct STelephonyListEntry25 {
    int m_data[1];
};

template const STelephonyListEntry25 &CHBList<STelephonyListEntry25>::operator[](int i) const;

struct STelephonyListEntry26 {
    int m_data[1];
};

template const STelephonyListEntry26 &CHBList<STelephonyListEntry26>::operator[](int i) const;

struct STelephonyListEntry27 {
    int m_data[2];
};

template STelephonyListEntry27 &CHBList<STelephonyListEntry27>::operator[](int i);
