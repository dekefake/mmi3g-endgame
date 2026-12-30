/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CBitMatrixD1Ev=0x08e7646c _ZdlPv=0x0807e414 .LC0=0x0986efc0 */
#pragma interface

class CBitMatrix;
class CFeature;
class CFDNode;
class CFrozenMarks;
struct FufObject2;
class FufObject3;
struct FufObject4;
struct FufObject5;
class FufObject6;

class CBitMatrix {
public:
    ~CBitMatrix();
};

class CFeature {
public:
    int doFind() __asm__("FUN_08e5b154");
};

class CFDNode : public CFeature {
public:
    int getEntry() __asm__("FUN_08e6dde4");
    int addChild(int, int) __asm__("FUN_08e6e658");
};

class CFrozenMarks {
public:
    FufObject4 **getLast() __asm__("FUN_08e76b08");

    int m_0;
};

struct FufObject2 {
    int m_pad0[3];
    FufObject6 *m_12;
    CBitMatrix *m_16;
    int m_20;
    FufObject3 *m_24;
};

class FufObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
};

struct FufObject4 {
    int m_pad0;
    CFDNode *m_4;
    int m_pad8;
    int m_12;
};

struct FufObject5 {
    int m_pad0[6];
    int m_24;
};

class FufObject6 {
public:
    virtual ~FufObject6();
};

extern CFrozenMarks thawedNodes __asm__("d_09d117ac");

void opDeleteArr(int) __asm__("FUN_0807e79c");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

int createNode(CFDNode *node, int name, int value) __asm__("FUN_08e69ed4");
void openHierarchy(FufObject2 *hierarchy) __asm__("FUN_08e75b14");
int undoFrozenNodes() __asm__("FUN_08e76c2c");

int createNode(CFDNode *node, int name, int value)
{
    return node->addChild(node->doFind(), value);
}

void openHierarchy(FufObject2 *hierarchy)
{
    FufObject3 *item;
    int value;

    delete hierarchy->m_16;
    delete hierarchy->m_12;
    item = hierarchy->m_24;
    if (item)
        item->vf20();
    value = hierarchy->m_20;
    if (value)
        opDeleteArr(value);
}

int undoFrozenNodes()
{
    FufObject4 *item;
    int value;
    FufObject5 *item2;

    if (!thawedNodes.m_0 || (*thawedNodes.getLast())->m_12 != 1)
        hbAssertFailed(113, "CFreezer.cpp");
    item = *thawedNodes.getLast();
    thawedNodes.getLast();
    value = item->m_4->getEntry();
    item2 = (FufObject5 *)(value + 108);
    item2->m_24--;
    item->m_12 = 0;
    return value + 108;
}
