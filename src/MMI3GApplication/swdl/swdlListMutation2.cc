/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI16SSwdlListAssign1EC1ERKS1_=0x08635404 _ZN7CHBListI16SSwdlListAssign1ED1Ev=0x0860ca4c _ZN7CHBListI16SSwdlListAssign1E4swapERS1_=0x086c5fd0 _ZN7CHBListI16SSwdlListAssign1EaSERKS1_=0x086c5ffc */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBListHelpers.h"

struct SSwdlListAssign1 { char m[12]; };

template <> CHBList<SSwdlListAssign1>::CHBList(const CHBList &other);
template <> CHBList<SSwdlListAssign1>::~CHBList();
template <> void CHBList<SSwdlListAssign1>::swap(CHBList &other);

template CHBList<SSwdlListAssign1> &CHBList<SSwdlListAssign1>::operator=(const CHBList &other);
