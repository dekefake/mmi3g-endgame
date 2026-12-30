/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBMapEntryIsP20CHBMOSTOverIPManagerEaSERKS2_=0x081854ec _ZN11CHBMapEntryIsP21CHBMOSTOverIPManager2EaSERKS2_=0x08185a9c */
#include "CHBSortedList.h"

class CHBMOSTOverIPManager;
class CHBMOSTOverIPManager2;

template CHBMapEntry<short, CHBMOSTOverIPManager *> &CHBMapEntry<short, CHBMOSTOverIPManager *>::operator=(const CHBMapEntry<short, CHBMOSTOverIPManager *> &);
template CHBMapEntry<short, CHBMOSTOverIPManager2 *> &CHBMapEntry<short, CHBMOSTOverIPManager2 *>::operator=(const CHBMapEntry<short, CHBMOSTOverIPManager2 *> &);
