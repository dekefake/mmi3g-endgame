/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV7CFDBase=0x0986d47c _ZN11CFDTreeNodeC1Ev=0x08e5a250 _ZN7CFDBaseC1Ev=0x08e5a2ec _ZN7CFDBaseD2Ev=0x08e5a0b4 _ZN7CFDBaseD1Ev=0x08e5a0fc .LC0=0x0986d4a0 */
#pragma interface

#include "CHBString.h"

void *operator new(unsigned size) throw() __asm__("FUN_0807e738");
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CFDTreeNode {
public:
    CFDTreeNode();
    virtual ~CFDTreeNode();
    void setNext(CFDTreeNode *next) __asm__("FUN_09244e10");

    int m_4[5];
    CHBString m_text;
    int m_28[11];
};

class CFDBase {
public:
    CFDBase();
    ~CFDBase();
    virtual void v0();
    void append(const char *text) __asm__("FUN_08e5a294");

private:
    CFDTreeNode *m_first;
    CFDTreeNode *m_last;
    int m_12;
};

CFDBase::CFDBase()
{
    m_first = new CFDTreeNode;
    m_last = m_first;
    m_12 = 0;
}

CFDBase::~CFDBase()
{
    if (m_first == 0)
        hbAssertFailed(36, "CFDBase.cpp");
    delete m_first;
    m_first = 0;
    m_last = 0;
}

void CFDBase::append(const char *text)
{
    CFDTreeNode *node = new CFDTreeNode;
    m_first->setNext(node);
    m_first->m_text = text;
    m_first = node;
    m_last = node;
}
