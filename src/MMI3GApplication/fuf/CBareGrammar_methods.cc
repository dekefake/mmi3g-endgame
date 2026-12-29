/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Znwj=0x0807e738 _ZN10CNavBase21C1Ev=0x08e63da0 _ZN10CValueListC1Ei=0x08e6654c _ZN11CFeatureRefC1ERKS_=0x08e5e69c _ZN12CAddPathCmdAC1EiP11CFeatureRef=0x08e62dcc _ZN12CFeatureTextC1Ei=0x08e773a0 _ZN9CSetNodesC1Ev=0x08e663f8 _ZN12SPathCursor2C1Ei=0x08e66448 _ZN14CFufObjectSubBC2Ev=0x08e667a0 _ZN15CFufFeatureNodeC2Ev=0x08e62ec4 _ZN16CPatternNodeItemC1Ei=0x08e667d8 _ZN20CPatternPathListBaseC2Ev=0x08e62d18 _ZTV10CNavBase21=0x0986d9fc _ZTV12CAddPathCmdA=0x0986dd34 _ZTV16CPatternNodeItem=0x0986e344 */
#pragma interface

void *operator new(unsigned size) throw();

class SData;

class CFDNode {
public:
    SData *getEntry() __asm__("FUN_08e6dde4");
    int rank() __asm__("FUN_08e5ec74");
};

class CPatternPathListBase {
public:
    CPatternPathListBase();
    ~CPatternPathListBase();
    virtual void vf00();
};

class CFeatureRef {
public:
    CFeatureRef(const CFeatureRef &other);
    ~CFeatureRef();
    CFeatureRef &operator=(const CFeatureRef &other) __asm__("FUN_08e62ff0");

    char m_data[4];
};

class CAddPathCmdA : public CPatternPathListBase {
public:
    CAddPathCmdA(int value, CFeatureRef *featureRef);

    int m_4;
    CFeatureRef m_8;
};

class CFufFeatureNode {
public:
    CFufFeatureNode();
    ~CFufFeatureNode();
    virtual void vf00();
};

class CFeatureText {
public:
    CFeatureText(int);
    ~CFeatureText();

    char m_data0[36];
};

class CFufForwarder_2 {
public:
    void forward2() __asm__("FUN_08e630f4");

    char m_data0[16];
};

class SData3 {
public:
    char m_data0[36];
};

class CNavBase21 : public CFufFeatureNode {
public:
    CNavBase21();

    CFeatureText m_4;
    CFufForwarder_2 m_40;
    int m_56;
    int m_60;
    SData3 m_64;
    int m_100;
};

class SPathCursor {
public:
    int skipEmpty(int) __asm__("FUN_08e66410");

    int m_0;
};

class SPathCursor2 {
public:
    SPathCursor2(int value);

    SPathCursor m_0;
    int m_4;
};

class CSetNodes {
public:
    CSetNodes();
    ~CSetNodes();

    char m_data[4];
};

class CValueList {
public:
    CValueList(int value);
    void reserve(int) __asm__("FUN_08e664dc");

    CSetNodes m_0;
};

class CFufObjectSubB {
public:
    CFufObjectSubB();
    ~CFufObjectSubB();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();

    char m_unused4[4];
};

class CHBInterface {
public:
    virtual void vf00();
};

class CPatternNodeItem : public CFufObjectSubB, public CHBInterface {
public:
    CPatternNodeItem(int value);

    int m_12;
};

class SData {
public:
    char m_unused0[92];
    int m_92;
    int m_96;
};

class SData4 {
public:
    char m_unused0[72];
    CFeatureRef m_72;
};

class CFeatureTypeRef {
public:
    CFeatureRef *m_0;
};

class CNodeStack {
public:
    char m_data0[20];
};

class SData5 {
public:
    int m_0;
};

class SData6 {
public:
    char m_data[4];
};

class SData2 {
public:
    char m_unused0[40];
    CNodeStack m_40;
    int m_60;
    SData6 m_64;
};

class SUnifierPosition {
public:
    int forward() __asm__("FUN_08e608cc");
};

class ch_map {
public:
    bool update(int) __asm__("FUN_08c7bbfc");
};

class SData7 {
public:
    int m_0;
};

void setNodeType(SData4 *node, const CFeatureTypeRef &type) __asm__("FUN_08e63030");
SData5 *getLast(CNodeStack &) __asm__("FUN_08e63270");
void numberChildren(int) __asm__("FUN_08e62378");
void removeLast(CNodeStack &) __asm__("FUN_08e62f3a");
int getLastNode(CNodeStack &stack) __asm__("FUN_08e63288");
SUnifierPosition *popNode(CNodeStack &) __asm__("FUN_08e63360");
void inheritNodeType(SData6 *, int) __asm__("FUN_08e63048");
int popNode2(SData2 *object) __asm__("FUN_08e633c8");
void append(SData3 *) __asm__("FUN_08e63d58");
int getFeature(CFDNode *node) __asm__("FUN_08e65510");
bool featureEntry(ch_map &table, SData7 *key) __asm__("FUN_08e65954");

int CFDNode::rank()
{
    SData *data = getEntry();
    return data->m_96;
}

CAddPathCmdA::CAddPathCmdA(int value, CFeatureRef *featureRef)
    : m_4(value), m_8(*featureRef)
{
}

void setNodeType(SData4 *node, const CFeatureTypeRef &type)
{
    node->m_72 = *type.m_0;
}

int getLastNode(CNodeStack &stack)
{
    int result = getLast(stack)->m_0;
    numberChildren(result);
    removeLast(stack);
    return result;
}

int popNode2(SData2 *object)
{
    int result = popNode(object->m_40)->forward();
    object->m_60 = result;
    inheritNodeType(&object->m_64, result);
    return 1;
}

CNavBase21::CNavBase21()
    : m_4(0)
{
    m_40.forward2();
    m_56 = 0;
    m_60 = 0;
    append(&m_64);
    m_100 = 0;
}

int getFeature(CFDNode *node)
{
    SData *data = node->getEntry();
    return data->m_92;
}

bool featureEntry(ch_map &table, SData7 *key)
{
    return table.update(key->m_0);
}

SPathCursor2::SPathCursor2(int value)
    : m_4(0)
{
    m_0.m_0 = value + 28;
    m_0.skipEmpty(value + 28);
}

CValueList::CValueList(int value)
{
    reserve(value);
}

CPatternNodeItem::CPatternNodeItem(int value)
    : m_12(value)
{
}

CPatternNodeItem *createCPatternNodeItem(void *, int value) __asm__("FUN_08e6bfd4");
CPatternNodeItem *createCPatternNodeItem(void *, int value)
{
    return new CPatternNodeItem(value);
}
