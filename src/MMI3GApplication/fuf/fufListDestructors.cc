/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdaPv=0x0807e79c _ZN19CPatBranchNodeEntryD1Ev=0x08e613e8 _ZN7CHBListI19CPatBranchNodeEntryED1Ev=0x08e614e4 _ZN12CPatternPartD1Ev=0x08e668c4 _ZN7CHBListI12CPatternPartED1Ev=0x08e668e8 _ZN15CPatternTypeRefD1Ev=0x08e66738 _ZN7CHBListI15CPatternTypeRefED1Ev=0x08e6be30 _ZN9CNodePairD1Ev=0x08e6c3ba _ZN7CHBListI9CNodePairED1Ev=0x08e6c5cc _ZN9SNodeDataD1Ev=0x08e6d294 _ZN7CHBListI9SNodeDataED1Ev=0x08e6d3cc _ZN12CFeaturePathD1Ev=0x08e6e154 _ZN7CHBListI12CFeaturePathED1Ev=0x08e6e16c _ZN12SFufElement3D1Ev=0x08e6f3f4 _ZN7CHBListI12SFufElement3ED1Ev=0x08e6f554 _ZN8SNodeEndD1Ev=0x08e6f34e _ZN7CHBListI8SNodeEndED1Ev=0x08e6f5ac _ZN10SSavedEndsD1Ev=0x08e6f24e _ZN7CHBListI10SSavedEndsED1Ev=0x08e6f604 _ZN14SSavedLocationD1Ev=0x08e772d6 _ZN7CHBListI14SSavedLocationED1Ev=0x08e77348 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CHBList.h"

struct CPatBranchNodeEntry {
    ~CPatBranchNodeEntry();

    int m_data[2];
};

template CHBList<CPatBranchNodeEntry>::~CHBList();

struct CPatternPart {
    ~CPatternPart();

    int m_data[1];
};

template CHBList<CPatternPart>::~CHBList();

struct CPatternTypeRef {
    ~CPatternTypeRef();

    int m_data[1];
};

template CHBList<CPatternTypeRef>::~CHBList();

struct CNodePair {
    ~CNodePair();

    int m_data[2];
};

template CHBList<CNodePair>::~CHBList();

struct SNodeData {
    ~SNodeData();

    int m_data[2];
};

template CHBList<SNodeData>::~CHBList();

struct CFeaturePath {
    ~CFeaturePath();

    int m_data[3];
};

template CHBList<CFeaturePath>::~CHBList();

struct SFufElement3 {
    ~SFufElement3();

    int m_data[2];
};

template CHBList<SFufElement3>::~CHBList();

struct SNodeEnd {
    ~SNodeEnd();

    int m_data[2];
};

template CHBList<SNodeEnd>::~CHBList();

struct SSavedEnds {
    ~SSavedEnds();

    int m_data[2];
};

template CHBList<SSavedEnds>::~CHBList();

struct SSavedLocation {
    ~SSavedLocation();

    int m_data[2];
};

template CHBList<SSavedLocation>::~CHBList();
