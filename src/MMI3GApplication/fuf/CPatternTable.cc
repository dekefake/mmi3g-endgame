/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CNodeStepC1EP7CFDNodei=0x08e65668 _ZN15CPatternTypeRefD1Ev=0x08e66738 _ZN15CPatternTypeRefC1EP12CPatternType=0x08e6688c _ZN14CNodeMarkTableC1Ei=0x08e6d20c _ZN10CChildLinkC1EiP7CFDNode=0x08e6ede8 _ZN10CBareBlockC1EiP10CBareLines=0x08e6f284 */
class CBareLines;
class CFDNode;
class CPatternItemRef;
class CPatternPathList;
class CPatternType;

class CPatBranchNode {
public:
    int m_pad[14];
    int m_value;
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

class CPatternTable {
public:
    void append(CPatternItemRef &patternItemRef, int value) __asm__("FUN_08e77f1c");
    void append2(CPatternItemRef &patternItemRef) __asm__("FUN_08e77f5c");

    int m_pad[3];
    CPatternItemList m_patternItemList;
    int m_pad2[3];
    int m_value;
    int m_pad3[3];
    int m_value2;
};

int hashOf2(CSTRconst *) __asm__("FUN_087f2994");
void handle(const int *, CPatternPathList *const &) __asm__("FUN_08e617e8");
void handle2(CNodeStep *, CFDNode *const &, const int &) __asm__("FUN_08e65644");
void handle3(const int *, CNodePath *const &) __asm__("FUN_08e65d08");
void handle4(CPatternItemList *, int, CPatternTypeRef *) __asm__("FUN_08e6899c");
void handle5(CNodeMarkTable *, int) __asm__("FUN_08e6d1dc");
int handle6(const int &) __asm__("FUN_08e6dd10");
void handle7(CChildLink *, int, CFDNode *const &) __asm__("FUN_08e6edc4");
void handle8(CBareBlock *, const int &, CBareLines *const &) __asm__("FUN_08e6f238");
void handle9(const int *, const int &) __asm__("FUN_08e77f00");
void setPaths(CPatBranchNode *patBranchNode, CPatternPathList *patternPathList) __asm__("FUN_08e61804");
int set(int, int value) __asm__("FUN_08e6e974");
int hashOf(int, int value) __asm__("FUN_08e717c4");

void setPaths(CPatBranchNode *patBranchNode, CPatternPathList *patternPathList)
{
    handle(&patBranchNode->m_value, patternPathList);
}

CNodeStep::CNodeStep(CFDNode *fdNode, int value)
{
    handle2(this, fdNode, value);
    m_value = 0;
}

void CNodePath::addPrevious(CNodePath *nodePath)
{
    handle3(&m_value, nodePath);
}

void CPatternRows::clear()
{
    while (!!m_value)
        removeLast();
}

void CPatternStates::clear()
{
    while (!!m_value)
        removeLast();
}

void CPatternItemList::clear()
{
    CPatternTypeRef patternTypeRef(0);
    handle4(this, 0, &patternTypeRef);
}

CNodeMarkTable::CNodeMarkTable(int value)
{
    handle5(this, 0);
    int value2 = 0;
    resize(value, value2);
}

int set(int, int value)
{
    return handle6(value);
}

CChildLink::CChildLink(int value, CFDNode *fdNode)
{
    handle7(this, value, fdNode);
    m_value = 0;
}

CBareBlock::CBareBlock(int value, CBareLines *bareLines)
{
    handle8(this, value, bareLines);
}

int hashOf(int, int value)
{
    CSTRconst stRconst;
    stRconst.m_value = value;
    return hashOf2(&stRconst);
}

void CPatternTable::append(CPatternItemRef &patternItemRef, int value)
{
    m_patternItemList.append(patternItemRef);
    if (value)
        m_value2++;
    handle9(&m_value, value);
}

void CPatternTable::append2(CPatternItemRef &patternItemRef)
{
    m_patternItemList.append(patternItemRef);
    int value = 0;
    handle9(&m_value, value);
}
