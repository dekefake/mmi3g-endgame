/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fcheck-new */
/* asmtree-syms: _ZdlPv=0x0807e414 _Znwj=0x0807e738 _ZN19CPatBranchNodeEntryD1Ev=0x08e613e8 _ZN19CPatBranchNodeEntryC1EP11CPatternRefPv=0x08e6155c _ZN9CNodeStepC1EP7CFDNodei=0x08e65668 _ZN12CTraversorIdD1Ev=0x08e66464 _ZN15CPatternTypeRefD1Ev=0x08e66738 _ZN15CPatternTypeRefC1EP12CPatternType=0x08e6688c _ZN14CNodeMarkTableC1Ei=0x08e6d20c _ZN10CChildLinkC1EiP7CFDNode=0x08e6ede8 _ZN10CBareBlockC1EiP10CBareLines=0x08e6f284 _ZN14CTraversorBaseD2Ev=0x08e77bf0 _ZN14CTraversorListD1Ev=0x08e77c24 _ZN13CPatternTableD1Ev=0x08e77ce4 _ZTV13CPatternTable=0x0986f0a0 */
#pragma interface

class CBareLines;
class CFDNode;
class CPattern;
class CPatternItemRef;
class CPatternPathList;
class CPatternType;
class CTraversorId;

class CPatternRef {
public:
    CPatternRef &operator=(CPattern *) __asm__("FUN_08e61364");

    CPattern *m_pattern;
};

class CPatBranchNode {
public:
    int m_pad[6];
    int m_value;
    int m_pad2[7];
    int m_value2;
    int m_pad3[4];
    int m_value3;
    int m_pad4[4];
    CPatternRef m_patternRef;
};

class CPatBranchNodeEntry {
public:
    ~CPatBranchNodeEntry();
    CPatBranchNodeEntry(CPatternRef *, void *);

    int m_pad[2];
};

class CNodeStep {
public:
    CNodeStep(CFDNode *fdNode, int value);

    int m_pad[2];
    int m_value;
};

class CNodePath {
public:
    void addPrevious(CNodePath *nodePath) __asm__("FUN_08e65d24");

    int m_pad[4];
    int m_value;
};

class CPatternRows {
public:
    void removeLast() __asm__("FUN_08e67788");
    void clear() __asm__("FUN_08e677cc");

    int m_value;
};

class CPatternStates {
public:
    void removeLast() __asm__("FUN_08e678b0");
    void clear() __asm__("FUN_08e678f4");

    int m_value;
};

class CPatternItemList {
public:
    void append(CPatternItemRef &) __asm__("FUN_08e687a8");
    void clear() __asm__("FUN_08e68a14");
};

class CPatternTypeRef {
public:
    ~CPatternTypeRef();
    CPatternTypeRef(CPatternType *);

    int m_pad;
};

class CFeatureVisited {
public:
    void resize(int, const int &) __asm__("FUN_083487d4");
};

class CNodeMarkTable : public CFeatureVisited {
public:
    CNodeMarkTable(int value);
};

class CChildLink {
public:
    CChildLink(int value, CFDNode *fdNode);

    int m_pad[2];
    int m_value;
};

class CBareBlock {
public:
    CBareBlock(int value, CBareLines *bareLines);
};

class CSTRconst {
public:
    int m_value;
};

class CTraversorBase {
public:
    virtual ~CTraversorBase();

    int m_pad;
};

class CPatternTableData {
public:
    virtual void v0();
};

class CTraversorList {
public:
    ~CTraversorList();
    CTraversorId *const &at(int) __asm__("FUN_08e64880");

    int m_value;
};

class CPatternTable : public CTraversorBase, public CPatternTableData {
public:
    virtual void v2();
    virtual void v3();
    virtual ~CPatternTable();
    void append(CPatternItemRef &patternItemRef, int value) __asm__("FUN_08e77f1c");
    void append2(CPatternItemRef &patternItemRef) __asm__("FUN_08e77f5c");
    CPatternItemList m_patternItemList;
    int m_pad[3];
    CTraversorList m_traversorList;
    int m_pad2[3];
    int m_value;
};

class CTraversorId {
public:
    ~CTraversorId();
};

class CGrammarSymbolTableData {
public:
    int m_pad[12];
};

int hashOf2(CSTRconst *) __asm__("FUN_087f2994");
void handle(const int *, CPatternPathList *const &) __asm__("FUN_08e617e8");
void handle2(const int *, const CPatBranchNodeEntry &) __asm__("FUN_08e61aa8");
void handle3(CNodeStep *, CFDNode *const &, const int &) __asm__("FUN_08e65644");
void handle4(const int *, CNodePath *const &) __asm__("FUN_08e65d08");
void handle5(CPatternItemList *, int, CPatternTypeRef *) __asm__("FUN_08e6899c");
void handle6(CNodeMarkTable *, int) __asm__("FUN_08e6d1dc");
int handle7(const int &) __asm__("FUN_08e6dd10");
void handle8(CChildLink *, int, CFDNode *const &) __asm__("FUN_08e6edc4");
void handle9(CBareBlock *, const int &, CBareLines *const &) __asm__("FUN_08e6f238");
void handle10(CGrammarSymbolTableData *, const int &) __asm__("FUN_08e7141c");
void handle11(CTraversorList *, const int &) __asm__("FUN_08e77f00");
void setPaths(CPatBranchNode *patBranchNode, CPatternPathList *patternPathList) __asm__("FUN_08e61804");
void push(CPatBranchNode *patBranchNode, CPatternRef &patternRef) __asm__("FUN_08e61ac4");
int set(int, int value) __asm__("FUN_08e6e974");
void update(CGrammarSymbolTableData *&value) __asm__("FUN_08e7144c");
int hashOf(int, int value) __asm__("FUN_08e717c4");

void setPaths(CPatBranchNode *patBranchNode, CPatternPathList *patternPathList)
{
    handle(&patBranchNode->m_value2, patternPathList);
}

void push(CPatBranchNode *patBranchNode, CPatternRef &patternRef)
{
    handle2(&patBranchNode->m_value3, CPatBranchNodeEntry(&patBranchNode->m_patternRef, &patBranchNode->m_value));
    patBranchNode->m_patternRef = patternRef.m_pattern;
    patBranchNode->m_value = 1;
}

CNodeStep::CNodeStep(CFDNode *fdNode, int value)
{
    handle3(this, fdNode, value);
    m_value = 0;
}

void CNodePath::addPrevious(CNodePath *nodePath)
{
    handle4(&m_value, nodePath);
}

void CPatternRows::clear()
{
    while (m_value)
        removeLast();
}

void CPatternStates::clear()
{
    while (m_value)
        removeLast();
}

void CPatternItemList::clear()
{
    CPatternTypeRef patternTypeRef(0);
    handle5(this, 0, &patternTypeRef);
}

CNodeMarkTable::CNodeMarkTable(int value)
{
    handle6(this, 0);
    int value2 = 0;
    resize(value, value2);
}

int set(int, int value)
{
    return handle7(value);
}

CChildLink::CChildLink(int value, CFDNode *fdNode)
{
    handle8(this, value, fdNode);
    m_value = 0;
}

CBareBlock::CBareBlock(int value, CBareLines *bareLines)
{
    handle9(this, value, bareLines);
}

void update(CGrammarSymbolTableData *&value)
{
    int value2 = 0;
    CGrammarSymbolTableData *grammarSymbolTableData = new CGrammarSymbolTableData;
    CGrammarSymbolTableData *grammarSymbolTableData2 = grammarSymbolTableData;
    if (grammarSymbolTableData)
        handle10(grammarSymbolTableData, value2);
    value = grammarSymbolTableData2;
}

int hashOf(int, int value)
{
    CSTRconst stRconst;
    stRconst.m_value = value;
    return hashOf2(&stRconst);
}

CPatternTable::~CPatternTable()
{
    for (int i = 0; i < m_traversorList.m_value; i++) {
        CTraversorId *traversorId = m_traversorList.at(i);
        delete traversorId;
    }
}

void CPatternTable::append(CPatternItemRef &patternItemRef, int value)
{
    m_patternItemList.append(patternItemRef);
    if (value)
        m_value++;
    handle11(&m_traversorList, value);
}

void CPatternTable::append2(CPatternItemRef &patternItemRef)
{
    m_patternItemList.append(patternItemRef);
    int value = 0;
    handle11(&m_traversorList, value);
}
