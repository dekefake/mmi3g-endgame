/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK11CHBMapOrderIjP19CLogDevTimerManagerEclERKjS4_=0x0843fb44 */
#include "CHBMapOrder.h"

class CLogDevTimerManager;

template int CHBMapOrder<unsigned, CLogDevTimerManager *>::operator()(const unsigned &, const unsigned &) const;
