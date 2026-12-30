/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SHbElement1aSERKS_=0x080613b4 _ZN7CHBListI11SHbElement1E6removeEii=0x0806162c _ZN11SHbElement2aSERKS_=0x08339850 _ZN7CHBListI11SHbElement2E6removeEii=0x08153530 _ZN7CHBListI10SHbRecord1EixEi=0x0856cd44 _ZN11SHbElement3aSERKS_=0x085871a4 _ZN7CHBListI11SHbElement3E6removeEii=0x085871ec _ZN11SHbElement4aSERKS_=0x08d98320 _ZN7CHBListI11SHbElement4E6removeEii=0x08d9a08c _ZN11SHbElement5aSERKS_=0x08f730ec _ZN7CHBListI11SHbElement5E6removeEii=0x08f7312c _ZN11SHbElement6aSERKS_=0x0936167c _ZN7CHBListI11SHbElement6E6removeEii=0x093621b4 */
#include "CHBList.h"

struct SHbElement1 {
    SHbElement1 &operator=(const SHbElement1 &other);
    char m_data[16];
};
template void CHBList<SHbElement1>::remove(int first, int last);

struct SHbElement2 {
    SHbElement2 &operator=(const SHbElement2 &other);
    char m_data[16];
};
template void CHBList<SHbElement2>::remove(int first, int last);

struct SHbRecord1 {
    char m_data[28];
};
template SHbRecord1 &CHBList<SHbRecord1>::operator[](int i);

struct SHbElement3 {
    SHbElement3 &operator=(const SHbElement3 &other);
    char m_data[16];
};
template void CHBList<SHbElement3>::remove(int first, int last);

struct SHbElement4 {
    SHbElement4 &operator=(const SHbElement4 &other);
    char m_data[64];
};
template void CHBList<SHbElement4>::remove(int first, int last);

struct SHbElement5 {
    SHbElement5 &operator=(const SHbElement5 &other);
    char m_data[16];
};
template void CHBList<SHbElement5>::remove(int first, int last);

struct SHbElement6 {
    SHbElement6 &operator=(const SHbElement6 &other);
    char m_data[16];
};
template void CHBList<SHbElement6>::remove(int first, int last);
