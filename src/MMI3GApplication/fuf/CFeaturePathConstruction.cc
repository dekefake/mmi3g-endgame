/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CNodeCursorC1EP7CFDNode=0x08e6de18 _ZN16CFeaturePathDataD1Ev=0x08e6de80 _ZN12CFeaturePathD1Ev=0x08e6e154 _ZN14CUnionLinkBaseD2Ev=0x08e6e16c _ZN10CUnionLinkD1Ev=0x08e6e1c4 */

class CFDNode;

class CFeaturePathData {
public:
    ~CFeaturePathData();

    int m_0;
};

class CFeaturePath {
public:
    ~CFeaturePath();

    int m_0;
    CFeaturePathData m_4;
};

class CNodeCursor {
public:
    CNodeCursor(CFDNode *fdNode);

    CFDNode *m_0;
    CFDNode *m_4;
};

class CUnionLinkBase {
public:
    ~CUnionLinkBase();

    int m_0[6];
};

class CUnionLink : public CUnionLinkBase {
public:
    ~CUnionLink();

    CFeaturePathData m_24;
};

CNodeCursor::CNodeCursor(CFDNode *fdNode)
{
    m_0 = fdNode;
    m_4 = fdNode;
}

CFeaturePath::~CFeaturePath()
{
}

CUnionLink::~CUnionLink()
{
}
