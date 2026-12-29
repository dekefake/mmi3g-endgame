/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBMapEntryIiP10CGTmcEventEaSERKS2_=0x0934ed04 _ZN11CHBMapEntryIiP14CGTmcMessageIdEaSERKS2_=0x08074ce0 _ZN11CHBMapEntryIiP9CGTmcTileEaSERKS2_=0x0934e74c */
#include "CHBSortedList.h"

class CGTmcEvent;
class CGTmcMessageId;
class CGTmcTile;

template CHBMapEntry<int, CGTmcMessageId *> &CHBMapEntry<int, CGTmcMessageId *>::operator=(const CHBMapEntry<int, CGTmcMessageId *> &);
template CHBMapEntry<int, CGTmcTile *> &CHBMapEntry<int, CGTmcTile *>::operator=(const CHBMapEntry<int, CGTmcTile *> &);
template CHBMapEntry<int, CGTmcEvent *> &CHBMapEntry<int, CGTmcEvent *>::operator=(const CHBMapEntry<int, CGTmcEvent *> &);
