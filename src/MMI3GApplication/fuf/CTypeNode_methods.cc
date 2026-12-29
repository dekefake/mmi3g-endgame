/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN5SDataD1Ev=0x08e715e8 _ZN8CBDDBaseD2Ev=0x08c7c0c8 _ZN8CFufNodeC2Ev=0x08e5c0e4 _ZN9CTypeNodeC1Ev=0x08e735c0 _ZTV5SData=0x0986e5ec _ZTV9CTypeNode=0x0986e970 _ZdlPv=0x0807e414 */
#pragma interface

class CBDDBase {
public:
    virtual ~CBDDBase();
};

class SData : public CBDDBase {
public:
    virtual ~SData();
    void release() __asm__("FUN_08c7c054");
};

class CFufNode {
public:
    CFufNode();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();

    char m_unused4[4];
};

class CHBInterface {
public:
    virtual void vf00();
};

class CTypeNode : public CFufNode, public CHBInterface {
public:
    CTypeNode();
};

SData::~SData()
{
    release();
}

CTypeNode::CTypeNode()
{
}
