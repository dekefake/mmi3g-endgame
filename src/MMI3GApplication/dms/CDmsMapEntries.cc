/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK11CHBMapOrderIjP16CHBDmsSqlServiceEclERKjS4_=0x0830d7f8 _ZNK11CHBMapOrderIjP17CHBDmsSqlService2EclERKjS4_=0x0830d88c */
#include "CHBMapOrder.h"

class CHBDmsSqlService;
class CHBDmsSqlService2;

template int CHBMapOrder<unsigned, CHBDmsSqlService *>::operator()(const unsigned &, const unsigned &) const;
template int CHBMapOrder<unsigned, CHBDmsSqlService2 *>::operator()(const unsigned &, const unsigned &) const;
