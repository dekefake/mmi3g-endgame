/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18SMapViewerElement1aSERKS_=0x08cf815c _ZN7CHBListI18SMapViewerElement1E6removeEii=0x08cf822c _ZN7CHBListIP15SMapViewerItem1E6removeEii=0x08d0b858 _ZN7CHBListIP15SMapViewerItem2E6removeEii=0x08d11424 _ZN7CHBListIP15SMapViewerItem3E6removeEii=0x08d14e88 _ZN18SMapViewerElement2aSERKS_=0x092a4c94 _ZN7CHBListI18SMapViewerElement2E6removeEii=0x092a4cc4 memcpy=0x08049910 _ZN7CHBListI17SMapViewerRecord1E6removeEii=0x0935671c */
#include "CHBList.h"

struct SMapViewerElement1 {
    SMapViewerElement1 &operator=(const SMapViewerElement1 &other);
    char m_data[16];
};
template void CHBList<SMapViewerElement1>::remove(int first, int last);

class SMapViewerItem1;
template void CHBList<SMapViewerItem1 *>::remove(int first, int last);

class SMapViewerItem2;
template void CHBList<SMapViewerItem2 *>::remove(int first, int last);

class SMapViewerItem3;
template void CHBList<SMapViewerItem3 *>::remove(int first, int last);

struct SMapViewerElement2 {
    SMapViewerElement2 &operator=(const SMapViewerElement2 &other);
    char m_data[32];
};
template void CHBList<SMapViewerElement2>::remove(int first, int last);

struct SMapViewerRecord1 {
    char m_data[16];
};
template void CHBList<SMapViewerRecord1>::remove(int first, int last);
