/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CHBMapEntryIiP29CPDTCPCommunicationNvidiaDSP2EaSERKS2_=0x08740210 _ZN11CHBMapEntryIsP28CPDTCPCommunicationNvidiaDSPEaSERKS2_=0x0873eb4c _ZNK11CHBMapOrderIiP20CMediaDetectorWorkerEclERKiS4_=0x083d1d74 _ZNK11CHBMapOrderIjP12CFakeQueriesEclERKjS4_=0x087d94a4 _ZNK11CHBMapOrderIjP13CPIPodSortCmpEclERKjS4_=0x087b44e8 _ZNK11CHBMapOrderIjP14CPIPodSortCCmpEclERKjS4_=0x087bdab4 _ZNK11CHBMapOrderIjP16CMediaFolderListEclERKjS4_=0x085d7bf8 _ZNK11CHBMapOrderIjP16CPMediaListQueryEclERKjS4_=0x08771a80 _ZNK11CHBMapOrderIjP17CMediaFolderList2EclERKjS4_=0x085d7c8c _ZNK11CHBMapOrderIjP20CPlaylistFakeQueriesEclERKjS4_=0x087d7ebc */
#include "CHBSortedList.h"
#include "CHBMapOrder.h"

class CFakeQueries;
class CMediaDetectorWorker;
class CMediaFolderList;
class CMediaFolderList2;
class CPDTCPCommunicationNvidiaDSP;
class CPDTCPCommunicationNvidiaDSP2;
class CPIPodSortCCmp;
class CPIPodSortCmp;
class CPMediaListQuery;
class CPlaylistFakeQueries;

template int CHBMapOrder<int, CMediaDetectorWorker *>::operator()(const int &, const int &) const;
template int CHBMapOrder<unsigned, CMediaFolderList *>::operator()(const unsigned &, const unsigned &) const;
template int CHBMapOrder<unsigned, CMediaFolderList2 *>::operator()(const unsigned &, const unsigned &) const;
template CHBMapEntry<short, CPDTCPCommunicationNvidiaDSP *> &CHBMapEntry<short, CPDTCPCommunicationNvidiaDSP *>::operator=(const CHBMapEntry<short, CPDTCPCommunicationNvidiaDSP *> &);
template CHBMapEntry<int, CPDTCPCommunicationNvidiaDSP2 *> &CHBMapEntry<int, CPDTCPCommunicationNvidiaDSP2 *>::operator=(const CHBMapEntry<int, CPDTCPCommunicationNvidiaDSP2 *> &);
template int CHBMapOrder<unsigned, CPMediaListQuery *>::operator()(const unsigned &, const unsigned &) const;
template int CHBMapOrder<unsigned, CPIPodSortCmp *>::operator()(const unsigned &, const unsigned &) const;
template int CHBMapOrder<unsigned, CPIPodSortCCmp *>::operator()(const unsigned &, const unsigned &) const;
template int CHBMapOrder<unsigned, CPlaylistFakeQueries *>::operator()(const unsigned &, const unsigned &) const;
template int CHBMapOrder<unsigned, CFakeQueries *>::operator()(const unsigned &, const unsigned &) const;
