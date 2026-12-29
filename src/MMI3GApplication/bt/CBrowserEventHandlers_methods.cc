/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData;

class CBrowserEventHandlers {
public:
    SData *getValue() __asm__("FUN_083a7e54");
    void getValue2(int value) __asm__("FUN_08f8d574");
    void getValue3(int value) __asm__("FUN_08f8d5a4");
    void getValue4() __asm__("FUN_08f8d5d4");
    int getValue5(int value) __asm__("FUN_08f8d644");
    void getValue6(int value, int value2) __asm__("FUN_08f8d674");
    void getValue7(int value, int value2) __asm__("FUN_08f8d7f4");
    void getValue8(int value, int value2) __asm__("FUN_08f8daf4");
    int getValue9() __asm__("FUN_08f8db2c");
    void getValue10(int value) __asm__("FUN_08f8dba8");
    void getValue11(int value) __asm__("FUN_08f8dbd8");
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c(CBrowserEventHandlers *, int);
    virtual void vf10(CBrowserEventHandlers *, int);
    virtual void vf14(CBrowserEventHandlers *);
    virtual void vf18();
    virtual int vf1c(CBrowserEventHandlers *, int);
    virtual void vf20(CBrowserEventHandlers *, int, int);
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38(CBrowserEventHandlers *, int, int);
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60(CBrowserEventHandlers *, int, int);
    virtual int vf64(CBrowserEventHandlers *);
    virtual void vf68();
    virtual void vf6c(CBrowserEventHandlers *, int);
    virtual void vf70(CBrowserEventHandlers *, int);
};

void CBrowserEventHandlers::getValue2(int value)
{
    SData *data = getValue();
    data->vf0c(this, value);
}

void CBrowserEventHandlers::getValue3(int value)
{
    SData *data = getValue();
    data->vf10(this, value);
}

void CBrowserEventHandlers::getValue4()
{
    SData *data = getValue();
    data->vf14(this);
}

int CBrowserEventHandlers::getValue5(int value)
{
    SData *data = getValue();
    return data->vf1c(this, value);
}

void CBrowserEventHandlers::getValue6(int value, int value2)
{
    SData *data = getValue();
    data->vf20(this, value, value2);
}

void CBrowserEventHandlers::getValue7(int value, int value2)
{
    SData *data = getValue();
    data->vf38(this, value, value2);
}

void CBrowserEventHandlers::getValue8(int value, int value2)
{
    SData *data = getValue();
    data->vf60(this, value, value2);
}

int CBrowserEventHandlers::getValue9()
{
    SData *data = getValue();
    return data->vf64(this);
}

void CBrowserEventHandlers::getValue10(int value)
{
    SData *data = getValue();
    data->vf6c(this, value);
}

void CBrowserEventHandlers::getValue11(int value)
{
    SData *data = getValue();
    data->vf70(this, value);
}
