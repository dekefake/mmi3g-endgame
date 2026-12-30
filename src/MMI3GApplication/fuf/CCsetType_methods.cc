/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CSetElementsC1Ei=0x08e6accc _ZN8CSetHeadC2Ev=0x08e6693c _ZN9CCsetTypeC1ER9CSetValueR10CSetValue2=0x08e6b1ec _ZN9CTypeNodeC2Ev=0x08e735c0 _ZTV9CCsetType=0x0986e168 */
#pragma interface

class CSetElements;
class CSetValue;
class SData;
class CSetValue2;
class SData2;

class CSetHead {
public:
    CSetHead();
    ~CSetHead();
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
    void addPaths(CSetElements *, int) __asm__("FUN_08e6b0f4");
};

class CTypeNode {
public:
    CTypeNode();
    ~CTypeNode();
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
    virtual void vf04();
    virtual void vf08();
};

class CHBInterface2 {
public:
    virtual void vf00();
};

class CSetElements {
public:
    CSetElements(int);
    ~CSetElements();

    char m_data0[20];
};

class CCsetType : public CSetHead, public CTypeNode, public CHBInterface, public CHBInterface2 {
public:
    CCsetType(CSetValue &setValue, CSetValue2 &object);

    CSetElements m_20;
    CSetValue *m_40;
};

class CBranchStack {
public:
    SData *getLast() __asm__("FUN_08e6343c");
};

class SData {
public:
    char m_unused0[8];
    int m_8;
};

class CSetValue2 {
public:
    SData2 *m_0;
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual int vf10();
};

extern int g_value __asm__("d_09d11514");

SData *pushCommand(CBranchStack *commands, int record) __asm__("FUN_08e63548");

SData *pushCommand(CBranchStack *commands, int record)
{
    SData *data = commands->getLast();
    data->m_8 += 1;
    return data;
}

CCsetType::CCsetType(CSetValue &setValue, CSetValue2 &object)
    : m_20(0), m_40(&setValue)
{
    g_value = 0;
    addPaths(&m_20, object.m_0->vf10());
}
