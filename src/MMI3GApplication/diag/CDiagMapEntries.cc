/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBMapEntryIiP12CDiagTargetsEaSERKS2_=0x086f4908 _ZN11CHBMapEntryIiP12CDiagWrapperEaSERKS2_=0x08fd7d94 _ZNK11CHBMapOrderIiP11CDiagTargetEclERKiS4_=0x086f44fc _ZNK11CHBMapOrderIiP19CHBDiagCommandEventEclERKiS4_=0x086f2e68 _ZNK11CHBMapOrderIjP12CDiagWrapperEclERKjS4_=0x08fd7850 _ZNK11CHBMapOrderIjP12CRBDiagIOSubEclERKjS4_=0x093b4554 */
#include "CHBSortedList.h"
#include "CHBMapOrder.h"

class CDiagTarget;
class CDiagTargets;
class CDiagWrapper;
class CHBDiagCommandEvent;
class CRBDiagIOSub;

template int CHBMapOrder<int, CHBDiagCommandEvent *>::operator()(const int &, const int &) const;
template int CHBMapOrder<int, CDiagTarget *>::operator()(const int &, const int &) const;
template CHBMapEntry<int, CDiagTargets *> &CHBMapEntry<int, CDiagTargets *>::operator=(const CHBMapEntry<int, CDiagTargets *> &);
template int CHBMapOrder<unsigned, CDiagWrapper *>::operator()(const unsigned &, const unsigned &) const;
template CHBMapEntry<int, CDiagWrapper *> &CHBMapEntry<int, CDiagWrapper *>::operator=(const CHBMapEntry<int, CDiagWrapper *> &);
template int CHBMapOrder<unsigned, CRBDiagIOSub *>::operator()(const unsigned &, const unsigned &) const;
