/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData2;
class SData4;
class SData6;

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
    virtual SData2 *vf20();
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c(int, int);
};

class SData3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual SData4 *vf20();
};

class SData4 {
public:
    virtual void vf00(int, int);
};

class SData5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual SData6 *vf20();
};

class SData6 {
public:
    virtual void vf00();
    virtual void vf04(int);
};

void onMapSignal(SData *component, int first, int second) __asm__("FUN_08304690");
void onGuidanceStarted(SData3 *component, int first, int second) __asm__("FUN_083046bc");
void onGuidanceData(SData5 *component, int data) __asm__("FUN_083046e8");

void onMapSignal(SData *component, int first, int second)
{
    component->vf20()->vf0c(first, second);
}

void onGuidanceStarted(SData3 *component, int first, int second)
{
    component->vf20()->vf00(first, second);
}

void onGuidanceData(SData5 *component, int data)
{
    component->vf20()->vf04(data);
}
