/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData;

class CPMMEPlayerPresCtrl {
public:
    SData *active() __asm__("FUN_0877c728");
    void active2(int value) __asm__("FUN_0877d7c4");
    void active3(int value, int value2) __asm__("FUN_0877e374");
    void active4(int value) __asm__("FUN_0877e404");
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
    virtual void vf4c(int, int);
    virtual void vf50();
    virtual void vf54();
    virtual void vf58(int);
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();
    virtual void vf70(int);
};

void CPMMEPlayerPresCtrl::active2(int value)
{
    SData *data = active();
    data->vf70(value);
}

void CPMMEPlayerPresCtrl::active3(int value, int value2)
{
    SData *data = active();
    data->vf4c(value, value2);
}

void CPMMEPlayerPresCtrl::active4(int value)
{
    SData *data = active();
    data->vf58(value);
}
