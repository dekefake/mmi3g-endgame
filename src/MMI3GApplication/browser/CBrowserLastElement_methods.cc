/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData2;
class SData;

class CBrowserLastElement {
public:
    SData2 *getValue() __asm__("FUN_083a7df4");
    int getValue2() __asm__("FUN_08f8ddd0");
    int getValue3() __asm__("FUN_08f8ddf0");
    int getValue4() __asm__("FUN_08f8de10");
    void getValue5() __asm__("FUN_08f8de38");
    int getValue6() __asm__("FUN_08f8de60");
    int getValue7(int value) __asm__("FUN_08f8de88");
    int getValue8(int value, int value2) __asm__("FUN_08f8deb8");
    int getValue9(int value, int value2) __asm__("FUN_08f8def0");
    int getValue10(int value, int value2) __asm__("FUN_08f8df28");
    SData *getValue11() __asm__("FUN_083a7e14");
    int getValue12(int value) __asm__("FUN_08f8df60");
    int getValue13(int value, int value2) __asm__("FUN_08f8dfb8");
    int getValue14(int value, int value2) __asm__("FUN_08f8dff0");
    int getValue15(int value, int value2) __asm__("FUN_08f8e028");
    int getValue16() __asm__("FUN_08f8e060");
};

class SData2 {
public:
    virtual int vf00();
    virtual int vf04();
    virtual int vf08(CBrowserLastElement *);
    virtual void vf0c(CBrowserLastElement *);
    virtual int vf10(CBrowserLastElement *);
    virtual int vf14(CBrowserLastElement *, int);
    virtual int vf18(CBrowserLastElement *, int, int);
    virtual int vf1c(CBrowserLastElement *, int, int);
    virtual int vf20(CBrowserLastElement *, int, int);
};

class SData {
public:
    virtual int vf00(CBrowserLastElement *, int);
    virtual void vf04();
    virtual int vf08(CBrowserLastElement *, int, int);
    virtual int vf0c(CBrowserLastElement *, int, int);
    virtual int vf10(CBrowserLastElement *, int, int);
    virtual int vf14(CBrowserLastElement *);
};

int CBrowserLastElement::getValue2()
{
    SData2 *data = getValue();
    return data->vf00();
}

int CBrowserLastElement::getValue3()
{
    SData2 *data = getValue();
    return data->vf04();
}

int CBrowserLastElement::getValue4()
{
    SData2 *data = getValue();
    return data->vf08(this);
}

void CBrowserLastElement::getValue5()
{
    SData2 *data = getValue();
    data->vf0c(this);
}

int CBrowserLastElement::getValue6()
{
    SData2 *data = getValue();
    return data->vf10(this);
}

int CBrowserLastElement::getValue7(int value)
{
    SData2 *data = getValue();
    return data->vf14(this, value);
}

int CBrowserLastElement::getValue8(int value, int value2)
{
    SData2 *data = getValue();
    return data->vf18(this, value, value2);
}

int CBrowserLastElement::getValue9(int value, int value2)
{
    SData2 *data = getValue();
    return data->vf1c(this, value, value2);
}

int CBrowserLastElement::getValue10(int value, int value2)
{
    SData2 *data = getValue();
    return data->vf20(this, value, value2);
}

int CBrowserLastElement::getValue12(int value)
{
    SData *data = getValue11();
    return data->vf00(this, value);
}

int CBrowserLastElement::getValue13(int value, int value2)
{
    SData *data = getValue11();
    return data->vf08(this, value, value2);
}

int CBrowserLastElement::getValue14(int value, int value2)
{
    SData *data = getValue11();
    return data->vf0c(this, value, value2);
}

int CBrowserLastElement::getValue15(int value, int value2)
{
    SData *data = getValue11();
    return data->vf10(this, value, value2);
}

int CBrowserLastElement::getValue16()
{
    SData *data = getValue11();
    return data->vf14(this);
}
