/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI21SWaveplayerListEntry1EixEi=0x08543610 _ZN7CHBListI21SWaveplayerListEntry2EixEi=0x085436a0 _ZNK7CHBListI21SWaveplayerListEntry2EixEi=0x08543750 _ZN7CHBListI21SWaveplayerListEntry3EixEi=0x08544bb8 _ZN7CHBListI21SWaveplayerListEntry4EixEi=0x085489b8 _ZNK7CHBListI21SWaveplayerListEntry4EixEi=0x08548968 _ZN7CHBListI21SWaveplayerListEntry5EixEi=0x085489f0 _ZNK7CHBListI21SWaveplayerListEntry5EixEi=0x08548a28 */
#include "CHBList.h"

struct SWaveplayerListEntry1 {
    int m_data[10];
};

template SWaveplayerListEntry1 &CHBList<SWaveplayerListEntry1>::operator[](int i);

struct SWaveplayerListEntry2 {
    int m_data[2];
};

template SWaveplayerListEntry2 &CHBList<SWaveplayerListEntry2>::operator[](int i);
template const SWaveplayerListEntry2 &CHBList<SWaveplayerListEntry2>::operator[](int i) const;

struct SWaveplayerListEntry3 {
    int m_data[2];
};

template SWaveplayerListEntry3 &CHBList<SWaveplayerListEntry3>::operator[](int i);

struct SWaveplayerListEntry4 {
    int m_data[2];
};

template SWaveplayerListEntry4 &CHBList<SWaveplayerListEntry4>::operator[](int i);
template const SWaveplayerListEntry4 &CHBList<SWaveplayerListEntry4>::operator[](int i) const;

struct SWaveplayerListEntry5 {
    int m_data[3];
};

template SWaveplayerListEntry5 &CHBList<SWaveplayerListEntry5>::operator[](int i);
template const SWaveplayerListEntry5 &CHBList<SWaveplayerListEntry5>::operator[](int i) const;
