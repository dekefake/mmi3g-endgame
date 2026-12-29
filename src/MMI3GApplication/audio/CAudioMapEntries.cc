/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBMapEntryIiP18CHBSerializationIDEaSERKS2_=0x0807cf60 */
#include "CHBSortedList.h"

class CHBSerializationID;

template CHBMapEntry<int, CHBSerializationID *> &CHBMapEntry<int, CHBSerializationID *>::operator=(const CHBMapEntry<int, CHBSerializationID *> &);
