/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12SNavElement1aSERKS_=0x0834498c _ZN7CHBListI12SNavElement1E6removeEii=0x081496e4 _ZN12SNavElement2aSERKS_=0x08d65f90 _ZN7CHBListI12SNavElement2E6removeEii=0x0815e544 memcpy=0x08049910 _ZN7CHBListI11SNavRecord1E6removeEii=0x08db25f4 _ZN7CHBListI11SNavRecord2E6removeEii=0x08db2874 _ZN7CHBListI11SNavRecord3E6removeEii=0x08db2ab8 _ZN7CHBListI11SNavRecord4E6removeEii=0x08db2bdc _ZN7CHBListI11SNavRecord5E6removeEii=0x08db2e60 _ZN7CHBListI11SNavRecord6E6removeEii=0x08db302c _ZN7CHBListI11SNavRecord7E6removeEii=0x08db3150 _ZN7CHBListI11SNavRecord8E6removeEii=0x08db32c4 _ZN7CHBListI11SNavRecord9E6removeEii=0x08db3458 _ZN7CHBListI12SNavRecord10E6removeEii=0x08db357c _ZN7CHBListI12SNavRecord11E6removeEii=0x08db36b8 _ZN12SNavElement3aSERKS_=0x08db3a2c _ZN7CHBListI12SNavElement3E6removeEii=0x08db3a54 _ZN12SNavElement4aSERKS_=0x08db3b60 _ZN7CHBListI12SNavElement4E6removeEii=0x08db3b84 _ZN12SNavElement5aSERKS_=0x08db41cc _ZN7CHBListI12SNavElement5E6removeEii=0x08db4220 _ZN7CHBListIP9SNavItem1E6removeEii=0x08db7b9c _ZN7CHBListI12SNavRecord12E6removeEii=0x08dbebac _ZN12SNavElement6aSERKS_=0x08dbe694 _ZN7CHBListI12SNavElement6E6removeEii=0x08dbecd0 _ZN7CHBListI12SNavRecord13E6removeEii=0x08dbee10 _ZN7CHBListI12SNavRecord14E6removeEii=0x08e46af8 */
#include "CHBList.h"

struct SNavElement1 {
    SNavElement1 &operator=(const SNavElement1 &other);
    char m_data[32];
};
template void CHBList<SNavElement1>::remove(int first, int last);

struct SNavElement2 {
    SNavElement2 &operator=(const SNavElement2 &other);
    char m_data[64];
};
template void CHBList<SNavElement2>::remove(int first, int last);

struct SNavRecord1 {
    char m_data[16];
};
template void CHBList<SNavRecord1>::remove(int first, int last);

struct SNavRecord2 {
    char m_data[16];
};
template void CHBList<SNavRecord2>::remove(int first, int last);

struct SNavRecord3 {
    char m_data[16];
};
template void CHBList<SNavRecord3>::remove(int first, int last);

struct SNavRecord4 {
    char m_data[16];
};
template void CHBList<SNavRecord4>::remove(int first, int last);

struct SNavRecord5 {
    char m_data[16];
};
template void CHBList<SNavRecord5>::remove(int first, int last);

struct SNavRecord6 {
    char m_data[16];
};
template void CHBList<SNavRecord6>::remove(int first, int last);

struct SNavRecord7 {
    char m_data[16];
};
template void CHBList<SNavRecord7>::remove(int first, int last);

struct SNavRecord8 {
    char m_data[16];
};
template void CHBList<SNavRecord8>::remove(int first, int last);

struct SNavRecord9 {
    char m_data[16];
};
template void CHBList<SNavRecord9>::remove(int first, int last);

struct SNavRecord10 {
    char m_data[16];
};
template void CHBList<SNavRecord10>::remove(int first, int last);

struct SNavRecord11 {
    char m_data[16];
};
template void CHBList<SNavRecord11>::remove(int first, int last);

struct SNavElement3 {
    SNavElement3 &operator=(const SNavElement3 &other);
    char m_data[16];
};
template void CHBList<SNavElement3>::remove(int first, int last);

struct SNavElement4 {
    SNavElement4 &operator=(const SNavElement4 &other);
    char m_data[16];
};
template void CHBList<SNavElement4>::remove(int first, int last);

struct SNavElement5 {
    SNavElement5 &operator=(const SNavElement5 &other);
    char m_data[64];
};
template void CHBList<SNavElement5>::remove(int first, int last);

class SNavItem1;
template void CHBList<SNavItem1 *>::remove(int first, int last);

struct SNavRecord12 {
    char m_data[16];
};
template void CHBList<SNavRecord12>::remove(int first, int last);

struct SNavElement6 {
    SNavElement6 &operator=(const SNavElement6 &other);
    char m_data[16];
};
template void CHBList<SNavElement6>::remove(int first, int last);

struct SNavRecord13 {
    char m_data[16];
};
template void CHBList<SNavRecord13>::remove(int first, int last);

struct SNavRecord14 {
    char m_data[16];
};
template void CHBList<SNavRecord14>::remove(int first, int last);
