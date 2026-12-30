/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class COnOffListener0 {
public:
    void attach() __asm__("FUN_080923d4");
    void detach() __asm__("FUN_080923f0");
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int);
};

class CHBObjectRegistry {
public:
    int add(COnOffListener0 *) __asm__("FUN_080765f8");
    int update(COnOffListener0 *) __asm__("FUN_08076648");
};

extern CHBObjectRegistry g_hBObjectRegistry __asm__("d_09a6b850");

void handleTerminateRequest(int value, SData *data) __asm__("FUN_08092520");

void COnOffListener0::attach()
{
    g_hBObjectRegistry.add(this);
}

void COnOffListener0::detach()
{
    g_hBObjectRegistry.update(this);
}

void handleTerminateRequest(int value, SData *data)
{
    data->vf08(value);
}
