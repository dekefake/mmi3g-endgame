/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _Znaj=0x0807e760 _ZdaPv=0x0807e79c _ZN7CHBListI17CGMapCameraRecordED1Ev=0x09323aec _ZN7CHBListI15CSwdlRightsPairEC1ERKS1_=0x0869c368 _Z10hbListCopyI15CSwdlRightsPairEvPT_PKS1_i=0x0869c308 _ZN7CHBListI21CMapViewerRequestPairEC1ERKS1_=0x09058368 _Z10hbListCopyI21CMapViewerRequestPairEvPT_PKS1_i=0x08566658 _ZN7CHBListI13CHBNotifyPairEC1ERKS1_=0x091d12fc _Z10hbListCopyI13CHBNotifyPairEvPT_PKS1_i=0x08896ec0 _ZN7CHBListI11CMapGeoPairEC1ERKS1_=0x09356010 _Z10hbListCopyI11CMapGeoPairEvPT_PKS1_i=0x09355fb0 _ZN7CHBListI13CMapRoutePairEC1ERKS1_=0x0936b620 _Z10hbListCopyI13CMapRoutePairEvPT_PKS1_i=0x0936b5c0 _ZN7CHBListI14CNavSearchPairEC1ERKS1_=0x085767ec _Z10hbListCopyI14CNavSearchPairEvPT_PKS1_i=0x0857678c */
#include "CHBList.h"

struct CSwdlRightsPair {
    int m_first;
    int m_second;
};
template CHBList<CSwdlRightsPair>::CHBList(const CHBList<CSwdlRightsPair> &);

struct CMapViewerRequestPair {
    int m_first;
    int m_second;
};
template CHBList<CMapViewerRequestPair>::CHBList(const CHBList<CMapViewerRequestPair> &);

struct CHBNotifyPair {
    int m_first;
    int m_second;
};
template CHBList<CHBNotifyPair>::CHBList(const CHBList<CHBNotifyPair> &);

struct CMapGeoPair {
    int m_first;
    int m_second;
};
template CHBList<CMapGeoPair>::CHBList(const CHBList<CMapGeoPair> &);

struct CMapRoutePair {
    int m_first;
    int m_second;
};
template CHBList<CMapRoutePair>::CHBList(const CHBList<CMapRoutePair> &);

struct CNavSearchPair {
    int m_first;
    int m_second;
};
template CHBList<CNavSearchPair>::CHBList(const CHBList<CNavSearchPair> &);

struct CGMapCameraRecord {
    ~CGMapCameraRecord() {}
    int m_values[4];
};
template CHBList<CGMapCameraRecord>::~CHBList();
