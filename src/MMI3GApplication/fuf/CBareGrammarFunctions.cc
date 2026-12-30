/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CIntListC2Ev=0x0810f770 _ZN11CFeatureRefD1Ev=0x08e5a73c _ZN11STypeChangeC1Ev=0x08e62c10 _ZN13CPatternStateC1Ei=0x08e670e4 _ZN12CFeatureListD1Ev=0x08e6de80 _ZN12CFeaturePathD1Ev=0x08e6e154 _ZN10SSavedEndsD2Ev=0x08e6f24e _ZN13SFufStateItemC1Ev=0x08e6f25c _ZN12CFeatureListC1EP7CFDNodei=0x08e77fd0 _ZN12CFeaturePathC1ERK12CFeatureList=0x08e7807c */
#include "CHBString.h"

#pragma interface

class CBareFDListener;
class CConstituentNode;
class CFDNode;
class CFeatureName;
class CFeatureNode;
class CFeaturePath;
class CFeatureReference;
class SFeatureMark;
class SFeaturePath;

class SOpenBranch {
public:
    int m_pad[3];
};

class CFeatureRef {
public:
    ~CFeatureRef();

    int m_pad;
};

class STypeChange : public SOpenBranch {
public:
    STypeChange();

    CFeatureRef m_featureRef;
};

class CBranchStack {
public:
    void append(SOpenBranch &) __asm__("FUN_08e63cac");

    int m_pad[7];
    int m_value;
};

class CFeatureVisited {
public:
    void resize(int, const int &) __asm__("FUN_083487d4");
};

class CIntList : public CFeatureVisited {
public:
    CIntList();

    int m_pad[4];
};

class CPatternState : public CIntList {
public:
    CPatternState(int value);

    int m_value;
};

class CBareFD {
public:
    void initialize() __asm__("FUN_08e6fd10");

    int m_pad[17];
};

class CExtFD : public CBareFD {
public:
    CConstituentNode *step(CConstituentNode *, CHBString *, const int &) __asm__("FUN_08e6a23c");
    CConstituentNode *findNode(SFeaturePath *) __asm__("FUN_08e6a34c");

    CConstituentNode *m_constituentNode;
};

class CPath {
public:
    CFeatureReference *reference() __asm__("FUN_08e5e40c");
};

class CArc : public CPath {
public:
    CFeatureName *name() __asm__("FUN_08e5e494");
};

class SFeaturePath : public CArc {
public:
};

class CFeatureName {
public:
    int m_pad[3];
    CHBString *m_string;
};

class CFeatureReference : public SFeaturePath {
public:
};

class CBareBlock {
public:
};

class SSavedEnds : public CBareBlock {
public:
    ~SSavedEnds();
};

class SFufStateItem : public SSavedEnds {
public:
    SFufStateItem();

    int m_pad[2];
};

class CBareBlockList {
public:
    void append(CBareBlock &) __asm__("FUN_08e70294");
};

class CFeatureIndex {
public:
    SFeatureMark &getLast() __asm__("FUN_08e78378");
    void add(const CFeaturePath &) __asm__("FUN_08e784fc");
    CFeatureNode *createNode() __asm__("FUN_08e78518");
};

class CUnionLink : public CFeatureIndex {
public:
    void setNext(CFDNode *fdNode) __asm__("FUN_08e78640");
};

class CFeatureNode {
public:
    CFDNode *m_fdNode;
    int m_value;
};

class SFeatureMark {
public:
    unsigned short m_value;
};

class SFufState {
public:
    static SFufState *instance() __asm__("FUN_08e72610");

    int m_pad[6];
    unsigned short m_value;
};

class CFeatureList {
public:
    ~CFeatureList();
    CFeatureList(CFDNode *, int);

    int m_pad[2];
};

class CFeaturePath {
public:
    ~CFeaturePath();
    CFeaturePath(const CFeatureList &);

    int m_pad[3];
};

class CBareFDData {
public:
    CBareFDListener *m_bareFDListener;
    int m_pad;
    CBareBlockList m_bareBlockList;
    int m_pad2[4];
    int m_value;
};

class CBareFDListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual int v13(int, int);
};

extern int g_value __asm__("d_09d115dc");
extern const char sCExtFDCpp[] __asm__("s_0986e0d4");
extern const char sCBareFDCpp[] __asm__("s_0986e538");

void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void handle(CBranchStack *) __asm__("FUN_08e62c70");
void handle2(const int *, int) __asm__("FUN_08e66f38");
void append(CBranchStack *branchStack) __asm__("FUN_08e63d58");
CConstituentNode *findPathNode(CExtFD *extFD, SFeaturePath *featurePath) __asm__("FUN_08e6a414");
int append2(CBareFDData *bareFDData, int value) __asm__("FUN_08e702b0");

void append(CBranchStack *branchStack)
{
    handle(branchStack);
    branchStack->m_value = 0;
    STypeChange typeChange;
    branchStack->append(typeChange);
}

CPatternState::CPatternState(int value)
{
    handle2(&m_value, value);
    int value2 = 0;
    resize(value, value2);
}

CConstituentNode *findPathNode(CExtFD *extFD, SFeaturePath *featurePath)
{
    extFD->initialize();
    CFeatureName *name2 = featurePath->name();
    if (name2) {
        int value;
        return extFD->step(extFD->m_constituentNode, name2->m_string, value);
    } else {
        CFeatureReference *reference2 = featurePath->reference();
        if (!reference2)
            hbAssertFailed(301, sCExtFDCpp);
        return extFD->findNode(reference2);
    }
}

int append2(CBareFDData *bareFDData, int value)
{
    if (!bareFDData->m_bareFDListener)
        hbAssertFailed(95, sCBareFDCpp);
    {
        SFufStateItem fufStateItem;
        bareFDData->m_bareBlockList.append(fufStateItem);
    }
    CBareFDListener *bareFDListener = bareFDData->m_bareFDListener;
    int result = bareFDListener->v13(value, g_value);
    if (result)
        bareFDData->m_value++;
    return result;
}

void CUnionLink::setNext(CFDNode *fdNode)
{
    CFeatureNode *node = createNode();
    unsigned short value = getLast().m_value;
    const unsigned short *result = &SFufState::instance()->m_value;
    if (value == *result) {
        node->m_fdNode = fdNode;
    } else if (node->m_fdNode != fdNode)
        add(CFeaturePath(CFeatureList(fdNode, node->m_value)));
}
