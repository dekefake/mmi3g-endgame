/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI16SDiagListAssign1EC1ERKS1_=0x086f6178 _ZN7CHBListI16SDiagListAssign1ED1Ev=0x086f60d4 _ZN7CHBListI16SDiagListAssign1E4swapERS1_=0x086f6b2c _ZN7CHBListI16SDiagListAssign1EaSERKS1_=0x086f6b58 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBListHelpers.h"

struct SDiagListAssign1 { char m[16]; };

template <> CHBList<SDiagListAssign1>::CHBList(const CHBList &other);
template <> CHBList<SDiagListAssign1>::~CHBList();
template <> void CHBList<SDiagListAssign1>::swap(CHBList &other);

template CHBList<SDiagListAssign1> &CHBList<SDiagListAssign1>::operator=(const CHBList &other);
