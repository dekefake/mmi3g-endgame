/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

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
    virtual int vf28();
};

SData *mostConfiguration() __asm__("FUN_0855666c");
int pfPred() __asm__("FUN_08556770");

int pfPred()
{
    SData *data = mostConfiguration();
    return data->vf28();
}
