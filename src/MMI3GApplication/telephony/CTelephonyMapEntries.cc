/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBMapEntryIiP11CSmsRequestEaSERKS2_=0x08965974 _ZN11CHBMapEntryIiP26CPhonebookStorageProtocolsEaSERKS2_=0x089a018c _ZN11CHBMapEntryIsP25CPhonebookType400PropertyEaSERKS2_=0x0900c1c8 _ZNK11CHBMapOrderIiP14CSmsObjectListEclERKiS4_=0x08965188 _ZNK11CHBMapOrderIiP19CTelephonyCallListsEclERKiS4_=0x0898ad74 */
#include "CHBSortedList.h"
#include "CHBMapOrder.h"

class CPhonebookStorageProtocols;
class CPhonebookType400Property;
class CSmsObjectList;
class CSmsRequest;
class CTelephonyCallLists;

template int CHBMapOrder<int, CSmsObjectList *>::operator()(const int &, const int &) const;
template CHBMapEntry<int, CSmsRequest *> &CHBMapEntry<int, CSmsRequest *>::operator=(const CHBMapEntry<int, CSmsRequest *> &);
template int CHBMapOrder<int, CTelephonyCallLists *>::operator()(const int &, const int &) const;
template CHBMapEntry<int, CPhonebookStorageProtocols *> &CHBMapEntry<int, CPhonebookStorageProtocols *>::operator=(const CHBMapEntry<int, CPhonebookStorageProtocols *> &);
template CHBMapEntry<short, CPhonebookType400Property *> &CHBMapEntry<short, CPhonebookType400Property *>::operator=(const CHBMapEntry<short, CPhonebookType400Property *> &);
