/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN11CFeatureRefD1Ev=0x08e5a73c _ZN11CFeatureRefC1EP12CFeatureNode=0x08e5ac24 _ZN16CConstituentNodeD2Ev=0x08e624e4 _ZN19CPatternCommandListD1Ev=0x08e6272c _ZN11CBranchNodeD1Ev=0x08e62894 _ZN11CBranchNodeD2Ev=0x08e62904 _ZN9SNodeDataC1Ev=0x08e6d31c _ZN9SFufStateC1Ev=0x08e6f25c _ZN8SNodeEndC1ERKP16CConstituentNodeRKP9CHBString=0x08e6f338 _ZN8SNodeEndD1Ev=0x08e6f34e _ZTV11CBranchNode=0x0986d970 */
#include "CHBString.h"

#pragma interface

class CBranchNodeListener;
class CFeatureNode;
class CNodeEnds;
class SNodeEnd;

class CConstituentNode {
public:
    virtual ~CConstituentNode();

    int m_pad[13];
};

class CPatternCommandList {
public:
    ~CPatternCommandList();
    CBranchNodeListener *const *at(int) __asm__("FUN_08e5dd64");

    int m_value;
};

class CFeatureRef {
public:
    ~CFeatureRef();
    CFeatureRef(CFeatureNode *);
    CFeatureRef();

    int m_pad;
};

class CBranchNode : public CConstituentNode {
public:
    virtual void v0();
    virtual ~CBranchNode();

    CPatternCommandList m_patternCommandList;
    int m_pad[3];
    CFeatureRef m_featureRef;
};

class SNodeData {
public:
    SNodeData();
};

class SFufState {
public:
    SFufState();
};

class CNodeStorage {
public:
    void attach(CConstituentNode *constituentNode, CHBString *string) __asm__("FUN_08e70524");

    int m_pad;
    CNodeEnds *m_nodeEnds;
};

class CNodeEnds {
public:
    void append(SNodeEnd &) __asm__("FUN_08e70508");
};

class SNodeEnd {
public:
    SNodeEnd(CConstituentNode *const &, CHBString *const &);
    ~SNodeEnd();

    int m_pad[2];
};

class CBranchNodeListener {
public:
    virtual void v0();
    virtual void v1();
};

extern char g_data[] __asm__("d_0986e7e2");

void handle(SNodeData *, void *, CFeatureRef *) __asm__("FUN_08e6d2ac");
void handle2(SFufState *, const int &, const int &) __asm__("FUN_08e6f238");

CBranchNode::~CBranchNode()
{
    for (int i = 0; !(i >= m_patternCommandList.m_value); i++) {
        CBranchNodeListener *branchNodeListener = *m_patternCommandList.at(i);
        if (branchNodeListener)
            branchNodeListener->v1();
    }
}

SNodeData::SNodeData()
{
    CFeatureRef featureRef(0);
    handle(this, g_data, &featureRef);
}

SFufState::SFufState()
{
    int value = 0;
    int value2 = 0;
    handle2(this, value, value2);
}

void CNodeStorage::attach(CConstituentNode *constituentNode, CHBString *string)
{
    CNodeEnds *nodeEnds = m_nodeEnds;
    SNodeEnd nodeEnd(constituentNode, string);
    nodeEnds->append(nodeEnd);
}
