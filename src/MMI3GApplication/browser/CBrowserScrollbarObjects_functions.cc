/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class SData2;
class SData3;
class SData;

class CBrowserEventHandlers {
public:
    SData2 *getValue() __asm__("FUN_083a7e54");
    SData3 *getValue2() __asm__("FUN_083a7e34");
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04(CBrowserEventHandlers *);
};

class SData3 {
public:
    virtual void vf00();
    virtual int vf04();
};

class CBrowserLastElement {
public:
    SData *getValue3() __asm__("FUN_083a7e14");
};

class SData {
public:
    virtual void vf00();
    virtual void vf04(CBrowserLastElement *);
};

void deviceRelease(CBrowserEventHandlers *device) __asm__("FUN_08f8d51c");
int cacheHelper12(CBrowserEventHandlers *browserEventHandlers, int value, int value2, int value3) __asm__("FUN_08f8dd34");
void closeSocket(CBrowserLastElement *handle) __asm__("FUN_08f8df90");

void deviceRelease(CBrowserEventHandlers *device)
{
    SData2 *data = device->getValue();
    data->vf04(device);
}

int cacheHelper12(CBrowserEventHandlers *browserEventHandlers, int value, int value2, int value3)
{
    SData3 *data = browserEventHandlers->getValue2();
    return data->vf04();
}

void closeSocket(CBrowserLastElement *handle)
{
    SData *data = handle->getValue3();
    data->vf04(handle);
}
