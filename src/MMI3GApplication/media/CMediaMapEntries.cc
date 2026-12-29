/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK11CHBMapOrderIjP19SAutoplayQueryOrderEclERKjS4_=0x087d0128 */
#include "CHBMapOrder.h"

class SAutoplayQueryOrder;

template int CHBMapOrder<unsigned, SAutoplayQueryOrder *>::operator()(const unsigned &, const unsigned &) const;
