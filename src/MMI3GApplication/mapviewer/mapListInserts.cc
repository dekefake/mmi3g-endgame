/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZdaPv=0x0807e79c _Znaj=0x0807e760 _Z10hbListCopyIfEvPT_PKS0_i=0x0811296c _Z10hbListCopyIdEvPT_PKS0_i=0x08124ec4 _Z10hbListCopyI16CGMapRestrictionEvPT_PKS1_i=0x08124630 _Z10hbListCopyI16CGMapObjectStateEvPT_PKS1_i=0x081243f0 _ZN7CHBListIfE6insertEiiPKf=0x08120f3c _ZN7CHBListIdE6insertEiiPKd=0x08124f24 _ZN7CHBListI16CGMapRestrictionE6insertEiiPKS0_=0x081246ac _ZN7CHBListI16CGMapObjectStateE6insertEiiPKS0_=0x08124450 */
#include "CGMapRestriction.h"

template <> void hbListCopy(double *dst, const double *src, int n);
template <> void hbListCopy(float *dst, const float *src, int n);
template void CHBList<CGMapObjectState>::insert(int index, int n, const CGMapObjectState *values);
template void CHBList<CGMapRestriction>::insert(int index, int n, const CGMapRestriction *values);
template void CHBList<double>::insert(int index, int n, const double *values);
template void CHBList<float>::insert(int index, int n, const float *values);
