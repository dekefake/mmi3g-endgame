/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK11CHBMapOrderIiP12CDisplayableEclERKiS4_=0x085ee4c4 */
#include "CHBMapOrder.h"

class CDisplayable;

template int CHBMapOrder<int, CDisplayable *>::operator()(const int &, const int &) const;
