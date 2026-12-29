/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CTypeNameTableC1ERKi=0x08e75c48 _ZN15CTypeIndexTableC1ERKii=0x08e75c7c _ZN15CTypedValueBaseC1Ei=0x08e73fe8 _ZN6SData3D0Ev=0x08e715b0 _ZN6ch_mapC2Ei=0x08c7ba44 _ZN8CBDDBaseD2Ev=0x08c7c0c8 _ZN8CFufNodeC2Ev=0x08e5c0e4 _ZN8CKeyNodeC1Ei=0x08e73070 _ZN9CMmeBaseCC2Ei=0x08c7bf4c _ZN9CTypeNodeC2Ev=0x08e735c0 _ZTV14CTypeNameTable=0x0986ef68 _ZTV15CTypeIndexTable=0x0986ef84 _ZTV15CTypedValueBase=0x0986eb18 _ZTV6SData3=0x0986e5ec _ZTV8CKeyNode=0x0986e8cc _ZdlPv=0x0807e414 */
#pragma interface

class SData;
class CTypeNames;

class CBDDBase {
public:
    virtual ~CBDDBase();
};

class SData3 : public CBDDBase {
public:
    virtual ~SData3();
    void release() __asm__("FUN_08c7c054");
};

class CFufNode {
public:
    CFufNode();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    char m_unused4[4];
};

class CHBInterface {
public:
    virtual void vf00();
};

class CKeyNode : public CFufNode, public CHBInterface {
public:
    CKeyNode(int value);

    int m_12;
};

class CTypeNode {
public:
    CTypeNode();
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

class CTypedValueBase : public CTypeNode, public CHBInterface {
public:
    CTypedValueBase(int value);

    int m_12;
};

class ch_map {
public:
    ch_map(int);
    virtual void vf00();

    char m_unused4[68];
};

class CTypeNameTable : public ch_map {
public:
    CTypeNameTable(const int &value);

    int m_72;
};

class CMmeBaseC {
public:
    CMmeBaseC(int);
    virtual void vf00();

    char m_unused4[40];
};

class CTypeIndexTable : public CMmeBaseC {
public:
    CTypeIndexTable(const int &value2, int value);

    int m_44;
};

class CTypeNumbers {
public:
    SData *doSetId(int) __asm__("FUN_08c7bdd4");
    int nameAt(int position) __asm__("FUN_08e75f6c");
};

class SData {
public:
    int m_0;
};

class SData2 {
public:
    CTypeNames *m_0;
};

class CTypeNames {
public:
    CTypeNames *getValue() __asm__("FUN_08e75fec");
};

class SFufData_8 {
public:
    int get0() __asm__("FUN_08e71648");

    int m_0;
};

CTypeNames *getValue2(int value, SData2 *object) __asm__("FUN_08e762e4");
int get02(int value, SFufData_8 *object) __asm__("FUN_08e76304");

SData3::~SData3()
{
    release();
}

CKeyNode::CKeyNode(int value)
    : m_12(value)
{
}

CTypedValueBase::CTypedValueBase(int value)
    : m_12(value)
{
}

CTypeNameTable::CTypeNameTable(const int &value)
    : ch_map(1), m_72(value)
{
}

CTypeIndexTable::CTypeIndexTable(const int &value2, int value)
    : CMmeBaseC(value), m_44(value2)
{
}

int CTypeNumbers::nameAt(int position)
{
    SData *data = doSetId(position);
    return data->m_0;
}

CTypeNames *getValue2(int value, SData2 *object)
{
    CTypeNames *typeNames = object->m_0->getValue();
    object->m_0 = typeNames;
    return typeNames;
}

int get02(int value, SFufData_8 *object)
{
    int result = object->get0();
    object->m_0 = result;
    return result;
}
