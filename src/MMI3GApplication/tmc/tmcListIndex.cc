/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI14STmcListEntry1EixEi=0x080d3790 _ZNK7CHBListI14STmcListEntry2EixEi=0x080d3950 _ZNK7CHBListI14STmcListEntry3EixEi=0x080d39a4 _ZNK7CHBListI14STmcListEntry4EixEi=0x080d3b18 _ZNK7CHBListI14STmcListEntry5EixEi=0x080d5a64 _ZNK7CHBListI14STmcListEntry6EixEi=0x080d5be8 _ZNK7CHBListI14STmcListEntry7EixEi=0x080d5f10 _ZN7CHBListI14STmcListEntry8EixEi=0x080d8e6c _ZNK7CHBListI14STmcListEntry9EixEi=0x080dd6e8 _ZN7CHBListI15STmcListEntry10EixEi=0x080dd720 _ZNK7CHBListI15STmcListEntry11EixEi=0x080dd7b4 _ZN7CHBListI15STmcListEntry12EixEi=0x080df770 _ZN7CHBListI15STmcListEntry13EixEi=0x080e0b8c _ZN7CHBListI15STmcListEntry14EixEi=0x080e0bc4 _ZN7CHBListI15STmcListEntry15EixEi=0x080e258c _ZN7CHBListI15STmcListEntry16EixEi=0x080e90c4 _ZNK7CHBListI15STmcListEntry17EixEi=0x080f471c _ZNK7CHBListI15STmcListEntry18EixEi=0x080f4854 _ZNK7CHBListI15STmcListEntry19EixEi=0x080f492c _ZNK7CHBListI15STmcListEntry20EixEi=0x080f4a00 _ZN7CHBListI15STmcListEntry21EixEi=0x080f854c _ZNK7CHBListI15STmcListEntry21EixEi=0x080f8500 _ZN7CHBListI15STmcListEntry22EixEi=0x08d600a8 _ZN7CHBListI15STmcListEntry23EixEi=0x08d62740 _ZNK7CHBListI15STmcListEntry23EixEi=0x08d627b0 _ZN7CHBListI15STmcListEntry24EixEi=0x08d62778 _ZNK7CHBListI15STmcListEntry24EixEi=0x08d627fc _ZN7CHBListI15STmcListEntry25EixEi=0x08d64604 _ZNK7CHBListI15STmcListEntry25EixEi=0x08d64728 */
#include "CHBList.h"

struct STmcListEntry1 {
    int m_data[6];
};

template const STmcListEntry1 &CHBList<STmcListEntry1>::operator[](int i) const;

struct STmcListEntry2 {
    int m_data[1];
};

template const STmcListEntry2 &CHBList<STmcListEntry2>::operator[](int i) const;

struct STmcListEntry3 {
    int m_data[46];
};

template const STmcListEntry3 &CHBList<STmcListEntry3>::operator[](int i) const;

struct STmcListEntry4 {
    int m_data[2];
};

template const STmcListEntry4 &CHBList<STmcListEntry4>::operator[](int i) const;

struct STmcListEntry5 {
    int m_data[4];
};

template const STmcListEntry5 &CHBList<STmcListEntry5>::operator[](int i) const;

struct STmcListEntry6 {
    int m_data[5];
};

template const STmcListEntry6 &CHBList<STmcListEntry6>::operator[](int i) const;

struct STmcListEntry7 {
    int m_data[38];
};

template const STmcListEntry7 &CHBList<STmcListEntry7>::operator[](int i) const;

struct STmcListEntry8 {
    int m_data[4];
};

template STmcListEntry8 &CHBList<STmcListEntry8>::operator[](int i);

struct STmcListEntry9 {
    int m_data[32];
};

template const STmcListEntry9 &CHBList<STmcListEntry9>::operator[](int i) const;

struct STmcListEntry10 {
    int m_data[11];
};

template STmcListEntry10 &CHBList<STmcListEntry10>::operator[](int i);

struct STmcListEntry11 {
    int m_data[5];
};

template const STmcListEntry11 &CHBList<STmcListEntry11>::operator[](int i) const;

struct STmcListEntry12 {
    int m_data[3];
};

template STmcListEntry12 &CHBList<STmcListEntry12>::operator[](int i);

struct STmcListEntry13 {
    int m_data[5];
};

template STmcListEntry13 &CHBList<STmcListEntry13>::operator[](int i);

struct STmcListEntry14 {
    int m_data[6];
};

template STmcListEntry14 &CHBList<STmcListEntry14>::operator[](int i);

struct STmcListEntry15 {
    int m_data[2];
};

template STmcListEntry15 &CHBList<STmcListEntry15>::operator[](int i);

struct STmcListEntry16 {
    int m_data[49];
};

template STmcListEntry16 &CHBList<STmcListEntry16>::operator[](int i);

struct STmcListEntry17 {
    int m_data[2];
};

template const STmcListEntry17 &CHBList<STmcListEntry17>::operator[](int i) const;

struct STmcListEntry18 {
    int m_data[1];
};

template const STmcListEntry18 &CHBList<STmcListEntry18>::operator[](int i) const;

struct STmcListEntry19 {
    int m_data[3];
};

template const STmcListEntry19 &CHBList<STmcListEntry19>::operator[](int i) const;

struct STmcListEntry20 {
    int m_data[2];
};

template const STmcListEntry20 &CHBList<STmcListEntry20>::operator[](int i) const;

struct STmcListEntry21 {
    int m_data[5];
};

template STmcListEntry21 &CHBList<STmcListEntry21>::operator[](int i);
template const STmcListEntry21 &CHBList<STmcListEntry21>::operator[](int i) const;

struct STmcListEntry22 {
    int m_data[6];
};

template STmcListEntry22 &CHBList<STmcListEntry22>::operator[](int i);

struct STmcListEntry23 {
    int m_data[3];
};

template STmcListEntry23 &CHBList<STmcListEntry23>::operator[](int i);
template const STmcListEntry23 &CHBList<STmcListEntry23>::operator[](int i) const;

struct STmcListEntry24 {
    int m_data[5];
};

template STmcListEntry24 &CHBList<STmcListEntry24>::operator[](int i);
template const STmcListEntry24 &CHBList<STmcListEntry24>::operator[](int i) const;

struct STmcListEntry25 {
    int m_data[2];
};

template STmcListEntry25 &CHBList<STmcListEntry25>::operator[](int i);
template const STmcListEntry25 &CHBList<STmcListEntry25>::operator[](int i) const;
