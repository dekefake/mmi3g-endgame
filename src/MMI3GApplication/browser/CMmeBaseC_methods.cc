/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CBrowserEventHandlersC1EP6SData2=0x083a7e74 _ZN9CMmeBaseCC2Ei=0x08c7bf4c _ZTV21CBrowserEventHandlers=0x094eb574 */
#pragma interface

class SData2;
class SData3;
class SData;

class CMmeBaseC {
public:
    CMmeBaseC(int);
    virtual void vf00();

    char m_unused4[40];
};

class CBrowserEventHandlers : public CMmeBaseC {
public:
    CBrowserEventHandlers(SData2 *object);
    SData3 *getValue() __asm__("FUN_083a7e54");
    int getValue2() __asm__("FUN_08f8d4f4");
    void getValue3(int value) __asm__("FUN_08f8d544");
    void getValue4(int value) __asm__("FUN_08f8dc08");
    void getValue5(int value, int value2) __asm__("FUN_08f8dc38");
    void getValue6(int value, int value2) __asm__("FUN_08f8dc70");
    SData *getValue7() __asm__("FUN_083a7e34");
    void getValue8() __asm__("FUN_08f8dd90");
    void getValue9() __asm__("FUN_08f8ddb0");

    int m_44;
};

class SData2 {
public:
    int m_0;
};

class SData3 {
public:
    virtual int vf00(CBrowserEventHandlers *);
    virtual void vf04();
    virtual void vf08(CBrowserEventHandlers *, int);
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
    virtual void vf70();
    virtual void vf74(CBrowserEventHandlers *, int);
    virtual void vf78(CBrowserEventHandlers *, int, int);
    virtual void vf7c(CBrowserEventHandlers *, int, int);
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

CBrowserEventHandlers::CBrowserEventHandlers(SData2 *object)
    : CMmeBaseC(1), m_44(object->m_0)
{
}

int CBrowserEventHandlers::getValue2()
{
    SData3 *data = getValue();
    return data->vf00(this);
}

void CBrowserEventHandlers::getValue3(int value)
{
    SData3 *data = getValue();
    data->vf08(this, value);
}

void CBrowserEventHandlers::getValue4(int value)
{
    SData3 *data = getValue();
    data->vf74(this, value);
}

void CBrowserEventHandlers::getValue5(int value, int value2)
{
    SData3 *data = getValue();
    data->vf78(this, value, value2);
}

void CBrowserEventHandlers::getValue6(int value, int value2)
{
    SData3 *data = getValue();
    data->vf7c(this, value, value2);
}

void CBrowserEventHandlers::getValue8()
{
    SData *data = getValue7();
    data->vf14();
}

void CBrowserEventHandlers::getValue9()
{
    SData *data = getValue7();
    data->vf18();
}
