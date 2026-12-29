/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBMapEntryIiP10CBareLinesEaSERKS2_=0x08e6f8c8 _ZN11CHBMapEntryIiP12CFeatureListEaSERKS2_=0x08e6c818 _ZN11CHBMapEntryIiP17CPatternPartOwnerEaSERKS2_=0x08e70094 _ZN11CHBMapEntryIiP7CCurLocEaSERKS2_=0x08e77734 _ZN11CHBMapEntryIsP16CBareTransactionEaSERKS2_=0x08e70c7c */
#include "CHBSortedList.h"

class CBareLines;
class CBareTransaction;
class CCurLoc;
class CFeatureList;
class CPatternPartOwner;

template CHBMapEntry<int, CFeatureList *> &CHBMapEntry<int, CFeatureList *>::operator=(const CHBMapEntry<int, CFeatureList *> &);
template CHBMapEntry<int, CBareLines *> &CHBMapEntry<int, CBareLines *>::operator=(const CHBMapEntry<int, CBareLines *> &);
template CHBMapEntry<int, CPatternPartOwner *> &CHBMapEntry<int, CPatternPartOwner *>::operator=(const CHBMapEntry<int, CPatternPartOwner *> &);
template CHBMapEntry<short, CBareTransaction *> &CHBMapEntry<short, CBareTransaction *>::operator=(const CHBMapEntry<short, CBareTransaction *> &);
template CHBMapEntry<int, CCurLoc *> &CHBMapEntry<int, CCurLoc *>::operator=(const CHBMapEntry<int, CCurLoc *> &);
