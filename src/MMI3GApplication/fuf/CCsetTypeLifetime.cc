/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CSetElementsC1Ei=0x08e6accc _ZN8CSetHeadC2Ev=0x08e6693c _ZN9CCsetTypeC1EiP10FufObject5=0x08e6b014 _ZN9CTypeNodeC2Ev=0x08e735c0 _ZTV9CCsetType=0x0986e168 */
#pragma interface

class CConstituentSet;
class CSetElements;
class CSetHead;
class FufObject2;
class FufObject3;
class FufObject4;
class CTypeNode;
class CCsetType;
struct FufObject5;

class CConstituentSet {
public:
    virtual ~CConstituentSet();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    void addNodes(CSetElements *, void *) __asm__("FUN_08e6af58");
};

class CSetElements {
public:
    CSetElements(int);

    int m_0;
};

class CSetHead : public CConstituentSet {
public:
    CSetHead();
};

class FufObject2 {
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

    int m_pad4;
};

class FufObject3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

class FufObject4 {
public:
    virtual void vf00();
};

class CTypeNode : public FufObject2, public FufObject3, public FufObject4 {
public:
    CTypeNode();
};

class CCsetType : public CSetHead, public CTypeNode {
public:
    CCsetType(int, FufObject5 *);
    virtual ~CCsetType();

    CSetElements m_20;
    int m_pad24[4];
    int m_40;
};

struct FufObject5 {
    int m_pad0[5];
    char m_20[20];
    int m_40;
};

extern int isSetEmpty __asm__("d_09d11514");
extern int currentSet __asm__("d_09a5b228");

CCsetType::CCsetType(int value, FufObject5 *data)
    : m_20(0)
{
    m_40 = value;
    isSetEmpty = 0;
    currentSet = data->m_40;
    addNodes(&m_20, data->m_20);
}
