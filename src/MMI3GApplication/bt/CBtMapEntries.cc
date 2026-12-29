/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBMapEntryIiP13CVCardQueriesEaSERKS2_=0x088a49a0 _ZN11CHBMapEntryIiP16CVCardMountPathsEaSERKS2_=0x088a2140 _ZNK11CHBMapOrderIiP16CVCardFileCountsEclERKiS4_=0x088a35d0 _ZNK11CHBMapOrderIiP17CVCardFileCounts2EclERKiS4_=0x088a3660 _ZNK11CHBMapOrderIiP7CGBtDevEclERKiS4_=0x08f8a080 _ZNK11CHBMapOrderIiP7SBtItemEclERKiS4_=0x08484abc _ZNK11CHBMapOrderIjP21CAddressbookIdQueriesEclERKjS4_=0x0887f398 */
#include "CHBSortedList.h"
#include "CHBMapOrder.h"

class CAddressbookIdQueries;
class CGBtDev;
class CVCardFileCounts;
class CVCardFileCounts2;
class CVCardMountPaths;
class CVCardQueries;
class SBtItem;

template int CHBMapOrder<int, SBtItem *>::operator()(const int &, const int &) const;
template int CHBMapOrder<unsigned, CAddressbookIdQueries *>::operator()(const unsigned &, const unsigned &) const;
template CHBMapEntry<int, CVCardMountPaths *> &CHBMapEntry<int, CVCardMountPaths *>::operator=(const CHBMapEntry<int, CVCardMountPaths *> &);
template int CHBMapOrder<int, CVCardFileCounts *>::operator()(const int &, const int &) const;
template int CHBMapOrder<int, CVCardFileCounts2 *>::operator()(const int &, const int &) const;
template CHBMapEntry<int, CVCardQueries *> &CHBMapEntry<int, CVCardQueries *>::operator=(const CHBMapEntry<int, CVCardQueries *> &);
template int CHBMapOrder<int, CGBtDev *>::operator()(const int &, const int &) const;
