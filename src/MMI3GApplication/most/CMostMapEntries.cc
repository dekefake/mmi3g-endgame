/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBMapEntryIiP10SMostItem2EaSERKS2_=0x087454dc _ZN11CHBMapEntryIiP9CJobIndexEaSERKS2_=0x090487cc _ZN11CHBMapEntryIsP10SMostItem3EaSERKS2_=0x0874a912 _ZN11CHBMapEntryIsP13CHBDeviceListEaSERKS2_=0x080689d8 _ZN11CHBMapEntryIsP15CHBArrayWindowsEaSERKS2_=0x08c7ec70 _ZN11CHBMapEntryIsP15CHBDataChannelsEaSERKS2_=0x08c644b4 _ZN11CHBMapEntryIsP15CHBMoveRequestsEaSERKS2_=0x08c7fcc0 _ZN11CHBMapEntryIsP16CHBLogFuncMethodEaSERKS2_=0x08c68184 _ZN11CHBMapEntryIsP17CHBCreateRequestsEaSERKS2_=0x08c6caa0 _ZN11CHBMapEntryIsP17CHBDeleteRequestsEaSERKS2_=0x08c6b000 _ZN11CHBMapEntryIsP17CHBInsertRequestsEaSERKS2_=0x08c69c88 _ZN11CHBMapEntryIsP17CHBRemoveRequestsEaSERKS2_=0x08c5a1fc _ZN11CHBMapEntryIsP17CHBSearchRequestsEaSERKS2_=0x08c7e2e8 _ZN11CHBMapEntryIsP18CHBDestroyRequestsEaSERKS2_=0x08c818d8 _ZN11CHBMapEntryIsP18CHBMOSTDeviceProxyEaSERKS2_=0x0809733c _ZN11CHBMapEntryIsP28CHBCreateArrayWindowRequestsEaSERKS2_=0x08c82c58 _ZN11CHBMapEntryIsP5CGCRMEaSERKS2_=0x09048250 _ZN11CHBMapEntryIsP9SMostItemEaSERKS2_=0x08066ba6 _ZNK11CHBMapOrderIjP13CGSyncSinkSRMEclERKjS4_=0x09037690 _ZNK11CHBMapOrderIjP16CRPMTimerManagerEclERKjS4_=0x0904b1fc _ZNK11CHBMapOrderIjP25CHBCentralResourceManagerEclERKjS4_=0x090479e0 */
#include "CHBSortedList.h"
#include "CHBMapOrder.h"

class CGCRM;
class CGSyncSinkSRM;
class CHBArrayWindows;
class CHBCentralResourceManager;
class CHBCreateArrayWindowRequests;
class CHBCreateRequests;
class CHBDataChannels;
class CHBDeleteRequests;
class CHBDestroyRequests;
class CHBDeviceList;
class CHBInsertRequests;
class CHBLogFuncMethod;
class CHBMOSTDeviceProxy;
class CHBMoveRequests;
class CHBRemoveRequests;
class CHBSearchRequests;
class CJobIndex;
class CRPMTimerManager;
class SMostItem;
class SMostItem2;
class SMostItem3;

template CHBMapEntry<short, SMostItem *> &CHBMapEntry<short, SMostItem *>::operator=(const CHBMapEntry<short, SMostItem *> &);
template CHBMapEntry<short, CHBDeviceList *> &CHBMapEntry<short, CHBDeviceList *>::operator=(const CHBMapEntry<short, CHBDeviceList *> &);
template CHBMapEntry<short, CHBMOSTDeviceProxy *> &CHBMapEntry<short, CHBMOSTDeviceProxy *>::operator=(const CHBMapEntry<short, CHBMOSTDeviceProxy *> &);
template CHBMapEntry<int, SMostItem2 *> &CHBMapEntry<int, SMostItem2 *>::operator=(const CHBMapEntry<int, SMostItem2 *> &);
template CHBMapEntry<short, SMostItem3 *> &CHBMapEntry<short, SMostItem3 *>::operator=(const CHBMapEntry<short, SMostItem3 *> &);
template CHBMapEntry<short, CHBRemoveRequests *> &CHBMapEntry<short, CHBRemoveRequests *>::operator=(const CHBMapEntry<short, CHBRemoveRequests *> &);
template CHBMapEntry<short, CHBDataChannels *> &CHBMapEntry<short, CHBDataChannels *>::operator=(const CHBMapEntry<short, CHBDataChannels *> &);
template CHBMapEntry<short, CHBLogFuncMethod *> &CHBMapEntry<short, CHBLogFuncMethod *>::operator=(const CHBMapEntry<short, CHBLogFuncMethod *> &);
template CHBMapEntry<short, CHBInsertRequests *> &CHBMapEntry<short, CHBInsertRequests *>::operator=(const CHBMapEntry<short, CHBInsertRequests *> &);
template CHBMapEntry<short, CHBDeleteRequests *> &CHBMapEntry<short, CHBDeleteRequests *>::operator=(const CHBMapEntry<short, CHBDeleteRequests *> &);
template CHBMapEntry<short, CHBCreateRequests *> &CHBMapEntry<short, CHBCreateRequests *>::operator=(const CHBMapEntry<short, CHBCreateRequests *> &);
template CHBMapEntry<short, CHBSearchRequests *> &CHBMapEntry<short, CHBSearchRequests *>::operator=(const CHBMapEntry<short, CHBSearchRequests *> &);
template CHBMapEntry<short, CHBArrayWindows *> &CHBMapEntry<short, CHBArrayWindows *>::operator=(const CHBMapEntry<short, CHBArrayWindows *> &);
template CHBMapEntry<short, CHBMoveRequests *> &CHBMapEntry<short, CHBMoveRequests *>::operator=(const CHBMapEntry<short, CHBMoveRequests *> &);
template CHBMapEntry<short, CHBDestroyRequests *> &CHBMapEntry<short, CHBDestroyRequests *>::operator=(const CHBMapEntry<short, CHBDestroyRequests *> &);
template CHBMapEntry<short, CHBCreateArrayWindowRequests *> &CHBMapEntry<short, CHBCreateArrayWindowRequests *>::operator=(const CHBMapEntry<short, CHBCreateArrayWindowRequests *> &);
template int CHBMapOrder<unsigned, CGSyncSinkSRM *>::operator()(const unsigned &, const unsigned &) const;
template int CHBMapOrder<unsigned, CHBCentralResourceManager *>::operator()(const unsigned &, const unsigned &) const;
template CHBMapEntry<short, CGCRM *> &CHBMapEntry<short, CGCRM *>::operator=(const CHBMapEntry<short, CGCRM *> &);
template CHBMapEntry<int, CJobIndex *> &CHBMapEntry<int, CJobIndex *>::operator=(const CHBMapEntry<int, CJobIndex *> &);
template int CHBMapOrder<unsigned, CRPMTimerManager *>::operator()(const unsigned &, const unsigned &) const;
