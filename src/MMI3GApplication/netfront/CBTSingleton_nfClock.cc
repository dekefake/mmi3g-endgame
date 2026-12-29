/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData;

class CBrowserEventHandlers {
public:
    SData *getValue() __asm__("FUN_083a7e34");
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08();
};

int nfClock(CBrowserEventHandlers *browserEventHandlers) __asm__("FUN_08f8dd54");

int nfClock(CBrowserEventHandlers *browserEventHandlers)
{
    SData *data = browserEventHandlers->getValue();
    return data->vf08();
}
