/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CBitMatrixNode2Path=0x0986ef68 _ZN14CNode2PathBaseD2Ev=0x08c7b75c _ZN19CBitMatrixNode2PathD1Ev=0x08e75be0 _ZN19CBitMatrixNode2PathD0Ev=0x08e75c10 _ZdlPv=0x0807e414 _ZTV9CTreeNode=0x0986efb0 _ZN19CGSNavParameterListD1Ev=0x0868a6d4 _ZN9CHBStringD1Ev=0x08077774 _ZN17CFeatureRefObjectD2Ev=0x08e5a1e4 _ZN9CTreeNodeD1Ev=0x08e769ac _ZN9CTreeNodeD0Ev=0x08e7694c */
#include "CHBString.h"

#pragma interface

class CNode2PathBase {
public:
    virtual ~CNode2PathBase();
};

class CBitMatrixNode2Path : public CNode2PathBase {
public:
    virtual ~CBitMatrixNode2Path();
    void release() __asm__("FUN_08c7b70c");
};

class CFeatureRefObject {
public:
    virtual ~CFeatureRefObject();

    int m_4[5];
};

class CGSNavParameterList {
public:
    ~CGSNavParameterList();

    int m_0;
};

class CTreeNode : public CFeatureRefObject {
public:
    virtual ~CTreeNode();
    void clear() __asm__("FUN_08e76838");

    CHBString m_24;
    CHBString m_28;
    CGSNavParameterList m_32;
    int m_36[4];
    CGSNavParameterList m_52;
};

CBitMatrixNode2Path::~CBitMatrixNode2Path()
{
    release();
}

CTreeNode::~CTreeNode()
{
    clear();
}
