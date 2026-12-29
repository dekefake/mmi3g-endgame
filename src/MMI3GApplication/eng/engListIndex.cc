/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI14SEngListEntry1EixEi=0x089219d4 _ZNK7CHBListI14SEngListEntry1EixEi=0x08921984 _ZNK7CHBListI14SEngListEntry2EixEi=0x08924048 _ZN7CHBListI14SEngListEntry3EixEi=0x0892511c _ZN7CHBListI14SEngListEntry4EixEi=0x08930478 _ZNK7CHBListI14SEngListEntry5EixEi=0x089304b0 _ZNK7CHBListI14SEngListEntry6EixEi=0x0893dcd4 _ZNK7CHBListI14SEngListEntry7EixEi=0x0893dd0c _ZNK7CHBListI14SEngListEntry8EixEi=0x0893dd44 _ZN7CHBListI14SEngListEntry9EixEi=0x089403f0 _ZNK7CHBListI15SEngListEntry10EixEi=0x08945b30 */
#include "CHBList.h"

struct SEngListEntry1 {
    int m_data[5];
};

template SEngListEntry1 &CHBList<SEngListEntry1>::operator[](int i);
template const SEngListEntry1 &CHBList<SEngListEntry1>::operator[](int i) const;

struct SEngListEntry2 {
    int m_data[2];
};

template const SEngListEntry2 &CHBList<SEngListEntry2>::operator[](int i) const;

struct SEngListEntry3 {
    char m_data[3];
};

template SEngListEntry3 &CHBList<SEngListEntry3>::operator[](int i);

struct SEngListEntry4 {
    int m_data[7];
};

template SEngListEntry4 &CHBList<SEngListEntry4>::operator[](int i);

struct SEngListEntry5 {
    int m_data[6];
};

template const SEngListEntry5 &CHBList<SEngListEntry5>::operator[](int i) const;

struct SEngListEntry6 {
    int m_data[4];
};

template const SEngListEntry6 &CHBList<SEngListEntry6>::operator[](int i) const;

struct SEngListEntry7 {
    int m_data[2];
};

template const SEngListEntry7 &CHBList<SEngListEntry7>::operator[](int i) const;

struct SEngListEntry8 {
    int m_data[2];
};

template const SEngListEntry8 &CHBList<SEngListEntry8>::operator[](int i) const;

struct SEngListEntry9 {
    int m_data[3];
};

template SEngListEntry9 &CHBList<SEngListEntry9>::operator[](int i);

struct SEngListEntry10 {
    int m_data[4];
};

template const SEngListEntry10 &CHBList<SEngListEntry10>::operator[](int i) const;
