/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI12SNavElement2EixEi=0x081311ac _ZNK7CHBListI12SNavElement3EixEi=0x0813136c _ZNK7CHBListI12SNavElement4EixEi=0x08132350 _ZNK7CHBListI12SNavElement5EixEi=0x081329d0 _ZNK7CHBListI12SNavElement6EixEi=0x08132b20 _ZN7CHBListI12SNavElement8EixEi=0x0813cdb4 _ZNK7CHBListI12SNavElement9EixEi=0x08152fac _ZNK7CHBListI13SNavElement10EixEi=0x08153114 _ZN7CHBListI13SNavElement20EixEi=0x08d97ed0 _ZN7CHBListI13SNavElement27EixEi=0x08da7a3c */
#include "CHBList.h"

struct SNavElement2 {
    int m_data[3];
};

template const SNavElement2 &CHBList<SNavElement2>::operator[](int i) const;

struct SNavElement3 {
    int m_data[26];
};

template const SNavElement3 &CHBList<SNavElement3>::operator[](int i) const;

struct SNavElement4 {
    int m_data[17];
};

template const SNavElement4 &CHBList<SNavElement4>::operator[](int i) const;

struct SNavElement5 {
    int m_data[18];
};

template const SNavElement5 &CHBList<SNavElement5>::operator[](int i) const;

struct SNavElement6 {
    int m_data[1];
};

template const SNavElement6 &CHBList<SNavElement6>::operator[](int i) const;

struct SNavElement8 {
    int m_data[1];
};

template SNavElement8 &CHBList<SNavElement8>::operator[](int i);

struct SNavElement9 {
    int m_data[8];
};

template const SNavElement9 &CHBList<SNavElement9>::operator[](int i) const;

struct SNavElement10 {
    int m_data[12];
};

template const SNavElement10 &CHBList<SNavElement10>::operator[](int i) const;

struct SNavElement20 {
    int m_data[5];
};

template SNavElement20 &CHBList<SNavElement20>::operator[](int i);

struct SNavElement27 {
    int m_data[2];
};

template SNavElement27 &CHBList<SNavElement27>::operator[](int i);
