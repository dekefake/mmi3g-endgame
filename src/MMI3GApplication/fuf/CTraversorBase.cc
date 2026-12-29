/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV14CTraversorBase=0x0986e2f8 _ZN8CFufNodeC2Ev=0x08e5c0e4 _ZN15CTraversorStackC2Ev=0x08e6be0c _ZN14CTraversorBaseC1EPv=0x08e6bed0 */
#pragma interface

class CFufNodeBase
{
public:
    virtual ~CFufNodeBase();
    virtual void vf08();
    virtual void vf0c();
    int m_4;
};

class CFufNodeOwner
{
public:
    virtual void vf00();
};

class CFufNode : public CFufNodeBase, public CFufNodeOwner
{
public:
    CFufNode();
};

class CTraversorStack
{
public:
    CTraversorStack();
    void push(void *node) __asm__("FUN_08e688d0");
    int m_0[4];
};

class CTraversorBase : public CFufNode, public CTraversorStack
{
public:
    CTraversorBase(void *node);
    virtual ~CTraversorBase();
};

CTraversorBase::CTraversorBase(void *node)
{
    push(node);
}
