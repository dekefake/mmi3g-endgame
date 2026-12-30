/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBMapEntryIiP15CStarterHandlerEaSERKS2_=0x088ddcdc _ZNK11CHBMapOrderIiP14CDomainHandlerEclERKiS4_=0x088dee84 _ZNK11CHBMapOrderIiP15CStarterHandlerEclERKiS4_=0x088dd9c8 */
#include "CHBSortedList.h"
#include "CHBMapOrder.h"

class CDomainHandler;
class CStarterHandler;

template int CHBMapOrder<int, CStarterHandler *>::operator()(const int &, const int &) const;
template CHBMapEntry<int, CStarterHandler *> &CHBMapEntry<int, CStarterHandler *>::operator=(const CHBMapEntry<int, CStarterHandler *> &);
template int CHBMapOrder<int, CDomainHandler *>::operator()(const int &, const int &) const;
