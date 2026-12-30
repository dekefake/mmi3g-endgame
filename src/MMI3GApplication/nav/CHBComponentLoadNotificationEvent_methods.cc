/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class COnOffListener3 {
public:
    void attach() __asm__("FUN_08092c64");
    void detach() __asm__("FUN_08092c80");
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int);
};

class CHBObjectRegistry {
public:
    int add(COnOffListener3 *) __asm__("FUN_080765f8");
    int update(COnOffListener3 *) __asm__("FUN_08076648");
};

extern CHBObjectRegistry g_hBObjectRegistry __asm__("d_09a6b870");

void handleComponentLoadNotification(int value, SData *data) __asm__("FUN_08092dac");

void COnOffListener3::attach()
{
    g_hBObjectRegistry.add(this);
}

void COnOffListener3::detach()
{
    g_hBObjectRegistry.update(this);
}

void handleComponentLoadNotification(int value, SData *data)
{
    data->vf08(value);
}
