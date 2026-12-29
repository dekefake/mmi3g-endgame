/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData;

class CBrowserEventHandlers {
public:
    SData *getValue() __asm__("FUN_083a7e54");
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
    virtual void vf34(int, CBrowserEventHandlers *);
};

void deviceOpen(CBrowserEventHandlers *index) __asm__("FUN_08f8d7cc");

void deviceOpen(CBrowserEventHandlers *index)
{
    SData *data = index->getValue();
    data->vf34(1, index);
}
