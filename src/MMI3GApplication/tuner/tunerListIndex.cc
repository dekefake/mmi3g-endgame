/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI16STunerListEntry1EixEi=0x08348ef8 _ZNK7CHBListI16STunerListEntry2EixEi=0x0834c010 _ZNK7CHBListI16STunerListEntry3EixEi=0x0834c060 _ZN7CHBListI16STunerListEntry4EixEi=0x0835cd80 _ZN7CHBListI16STunerListEntry5EixEi=0x087df784 _ZNK7CHBListI16STunerListEntry6EixEi=0x087dfa9c _ZNK7CHBListI16STunerListEntry7EixEi=0x087e03a8 _ZNK7CHBListI16STunerListEntry8EixEi=0x087e0c98 _ZNK7CHBListI16STunerListEntry9EixEi=0x088b20f8 _ZNK7CHBListI17STunerListEntry10EixEi=0x088b2198 _ZNK7CHBListI17STunerListEntry11EixEi=0x088b2368 _ZN7CHBListI17STunerListEntry12EixEi=0x088b274c _ZNK7CHBListI17STunerListEntry12EixEi=0x088b2524 _ZNK7CHBListI17STunerListEntry13EixEi=0x088b25c8 _ZN7CHBListI17STunerListEntry14EixEi=0x088b2da4 _ZN7CHBListI17STunerListEntry15EixEi=0x088b3010 _ZN7CHBListI17STunerListEntry16EixEi=0x088b3ab0 _ZN7CHBListI17STunerListEntry17EixEi=0x088b3cbc _ZN7CHBListI17STunerListEntry18EixEi=0x089591f0 _ZN7CHBListI17STunerListEntry19EixEi=0x089a5788 _ZN7CHBListI17STunerListEntry20EixEi=0x089a57c0 _ZNK7CHBListI17STunerListEntry21EixEi=0x089b43c0 _ZN7CHBListI17STunerListEntry22EixEi=0x089b4544 _ZNK7CHBListI17STunerListEntry23EixEi=0x089b457c */
#include "CHBList.h"

struct STunerListEntry1 {
    int m_data[5];
};

template STunerListEntry1 &CHBList<STunerListEntry1>::operator[](int i);

struct STunerListEntry2 {
    int m_data[21];
};

template const STunerListEntry2 &CHBList<STunerListEntry2>::operator[](int i) const;

struct STunerListEntry3 {
    int m_data[3];
};

template const STunerListEntry3 &CHBList<STunerListEntry3>::operator[](int i) const;

struct STunerListEntry4 {
    char m_data[1];
};

template STunerListEntry4 &CHBList<STunerListEntry4>::operator[](int i);

struct STunerListEntry5 {
    int m_data[4];
};

template STunerListEntry5 &CHBList<STunerListEntry5>::operator[](int i);

struct STunerListEntry6 {
    int m_data[5];
};

template const STunerListEntry6 &CHBList<STunerListEntry6>::operator[](int i) const;

struct STunerListEntry7 {
    int m_data[4];
};

template const STunerListEntry7 &CHBList<STunerListEntry7>::operator[](int i) const;

struct STunerListEntry8 {
    int m_data[12];
};

template const STunerListEntry8 &CHBList<STunerListEntry8>::operator[](int i) const;

struct STunerListEntry9 {
    int m_data[3];
};

template const STunerListEntry9 &CHBList<STunerListEntry9>::operator[](int i) const;

struct STunerListEntry10 {
    int m_data[12];
};

template const STunerListEntry10 &CHBList<STunerListEntry10>::operator[](int i) const;

struct STunerListEntry11 {
    int m_data[7];
};

template const STunerListEntry11 &CHBList<STunerListEntry11>::operator[](int i) const;

struct STunerListEntry12 {
    int m_data[9];
};

template STunerListEntry12 &CHBList<STunerListEntry12>::operator[](int i);
template const STunerListEntry12 &CHBList<STunerListEntry12>::operator[](int i) const;

struct STunerListEntry13 {
    int m_data[4];
};

template const STunerListEntry13 &CHBList<STunerListEntry13>::operator[](int i) const;

struct STunerListEntry14 {
    int m_data[4];
};

template STunerListEntry14 &CHBList<STunerListEntry14>::operator[](int i);

struct STunerListEntry15 {
    int m_data[12];
};

template STunerListEntry15 &CHBList<STunerListEntry15>::operator[](int i);

struct STunerListEntry16 {
    int m_data[7];
};

template STunerListEntry16 &CHBList<STunerListEntry16>::operator[](int i);

struct STunerListEntry17 {
    int m_data[2];
};

template STunerListEntry17 &CHBList<STunerListEntry17>::operator[](int i);

struct STunerListEntry18 {
    int m_data[5];
};

template STunerListEntry18 &CHBList<STunerListEntry18>::operator[](int i);

struct STunerListEntry19 {
    int m_data[2];
};

template STunerListEntry19 &CHBList<STunerListEntry19>::operator[](int i);

struct STunerListEntry20 {
    int m_data[4];
};

template STunerListEntry20 &CHBList<STunerListEntry20>::operator[](int i);

struct STunerListEntry21 {
    int m_data[8];
};

template const STunerListEntry21 &CHBList<STunerListEntry21>::operator[](int i) const;

struct STunerListEntry22 {
    int m_data[9];
};

template STunerListEntry22 &CHBList<STunerListEntry22>::operator[](int i);

struct STunerListEntry23 {
    int m_data[4];
};

template const STunerListEntry23 &CHBList<STunerListEntry23>::operator[](int i) const;
