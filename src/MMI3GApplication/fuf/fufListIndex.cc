/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK7CHBListI14SFufListEntry1EixEi=0x08e5e77c _ZN7CHBListI14SFufListEntry2EixEi=0x08e5e830 _ZN7CHBListI14SFufListEntry3EixEi=0x08e5e904 _ZN7CHBListI14SFufListEntry4EixEi=0x08e5f198 _ZNK7CHBListI14SFufListEntry4EixEi=0x08e5f1cc _ZN7CHBListI14SFufListEntry5EixEi=0x08e5f414 _ZNK7CHBListI14SFufListEntry5EixEi=0x08e5f788 _ZN7CHBListI14SFufListEntry6EixEi=0x08e60a74 _ZN7CHBListI14SFufListEntry7EixEi=0x08e61428 _ZN7CHBListI14SFufListEntry8EixEi=0x08e61584 _ZN7CHBListI14SFufListEntry9EixEi=0x08e63404 _ZN7CHBListI15SFufListEntry10EixEi=0x08e64880 _ZN7CHBListI15SFufListEntry11EixEi=0x08e65848 _ZN7CHBListI15SFufListEntry12EixEi=0x08e665a0 _ZN7CHBListI15SFufListEntry13EixEi=0x08e66d48 _ZN7CHBListI15SFufListEntry14EixEi=0x08e66d7c _ZN7CHBListI15SFufListEntry15EixEi=0x08e67720 _ZN7CHBListI15SFufListEntry16EixEi=0x08e67864 _ZNK7CHBListI15SFufListEntry17EixEi=0x08e6ae48 _ZN7CHBListI15SFufListEntry18EixEi=0x08e6c6f4 _ZN7CHBListI15SFufListEntry19EixEi=0x08e6c740 _ZNK7CHBListI15SFufListEntry19EixEi=0x08e6c778 _ZN7CHBListI15SFufListEntry20EixEi=0x08e6d424 _ZN7CHBListI15SFufListEntry21EixEi=0x08e6f6a4 _ZN7CHBListI15SFufListEntry22EixEi=0x08e6fa18 _ZN7CHBListI15SFufListEntry23EixEi=0x08e76ad4 _ZN7CHBListI15SFufListEntry24EixEi=0x08e774a4 */
#include "CHBList.h"

struct SFufListEntry1 {
    int m_data[1];
};

template const SFufListEntry1 &CHBList<SFufListEntry1>::operator[](int i) const;

struct SFufListEntry2 {
    int m_data[2];
};

template SFufListEntry2 &CHBList<SFufListEntry2>::operator[](int i);

struct SFufListEntry3 {
    int m_data[2];
};

template SFufListEntry3 &CHBList<SFufListEntry3>::operator[](int i);

struct SFufListEntry4 {
    int m_data[1];
};

template SFufListEntry4 &CHBList<SFufListEntry4>::operator[](int i);
template const SFufListEntry4 &CHBList<SFufListEntry4>::operator[](int i) const;

struct SFufListEntry5 {
    int m_data[3];
};

template SFufListEntry5 &CHBList<SFufListEntry5>::operator[](int i);
template const SFufListEntry5 &CHBList<SFufListEntry5>::operator[](int i) const;

struct SFufListEntry6 {
    int m_data[2];
};

template SFufListEntry6 &CHBList<SFufListEntry6>::operator[](int i);

struct SFufListEntry7 {
    int m_data[1];
};

template SFufListEntry7 &CHBList<SFufListEntry7>::operator[](int i);

struct SFufListEntry8 {
    int m_data[2];
};

template SFufListEntry8 &CHBList<SFufListEntry8>::operator[](int i);

struct SFufListEntry9 {
    int m_data[4];
};

template SFufListEntry9 &CHBList<SFufListEntry9>::operator[](int i);

struct SFufListEntry10 {
    int m_data[1];
};

template SFufListEntry10 &CHBList<SFufListEntry10>::operator[](int i);

struct SFufListEntry11 {
    int m_data[1];
};

template SFufListEntry11 &CHBList<SFufListEntry11>::operator[](int i);

struct SFufListEntry12 {
    int m_data[1];
};

template SFufListEntry12 &CHBList<SFufListEntry12>::operator[](int i);

struct SFufListEntry13 {
    int m_data[1];
};

template SFufListEntry13 &CHBList<SFufListEntry13>::operator[](int i);

struct SFufListEntry14 {
    int m_data[1];
};

template SFufListEntry14 &CHBList<SFufListEntry14>::operator[](int i);

struct SFufListEntry15 {
    int m_data[1];
};

template SFufListEntry15 &CHBList<SFufListEntry15>::operator[](int i);

struct SFufListEntry16 {
    int m_data[1];
};

template SFufListEntry16 &CHBList<SFufListEntry16>::operator[](int i);

struct SFufListEntry17 {
    int m_data[1];
};

template const SFufListEntry17 &CHBList<SFufListEntry17>::operator[](int i) const;

struct SFufListEntry18 {
    int m_data[1];
};

template SFufListEntry18 &CHBList<SFufListEntry18>::operator[](int i);

struct SFufListEntry19 {
    int m_data[2];
};

template SFufListEntry19 &CHBList<SFufListEntry19>::operator[](int i);
template const SFufListEntry19 &CHBList<SFufListEntry19>::operator[](int i) const;

struct SFufListEntry20 {
    int m_data[2];
};

template SFufListEntry20 &CHBList<SFufListEntry20>::operator[](int i);

struct SFufListEntry21 {
    int m_data[2];
};

template SFufListEntry21 &CHBList<SFufListEntry21>::operator[](int i);

struct SFufListEntry22 {
    int m_data[2];
};

template SFufListEntry22 &CHBList<SFufListEntry22>::operator[](int i);

struct SFufListEntry23 {
    int m_data[1];
};

template SFufListEntry23 &CHBList<SFufListEntry23>::operator[](int i);

struct SFufListEntry24 {
    int m_data[2];
};

template SFufListEntry24 &CHBList<SFufListEntry24>::operator[](int i);
