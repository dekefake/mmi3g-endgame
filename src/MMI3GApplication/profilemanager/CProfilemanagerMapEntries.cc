/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK11CHBMapOrderIiP13CProfileNamesEclERKiS4_=0x088a36f0 */
#include "CHBMapOrder.h"

class CProfileNames;

template int CHBMapOrder<int, CProfileNames *>::operator()(const int &, const int &) const;
