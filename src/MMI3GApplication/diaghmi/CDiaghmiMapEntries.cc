/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK11CHBMapOrderIjP13CMethodQueuesEclERKjS4_=0x088c8f48 */
#include "CHBMapOrder.h"

class CMethodQueues;

template int CHBMapOrder<unsigned, CMethodQueues *>::operator()(const unsigned &, const unsigned &) const;
