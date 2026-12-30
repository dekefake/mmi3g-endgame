/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class COnOffListener1 {
public:
    void attach() __asm__("FUN_0806c1f8");
    void detach() __asm__("FUN_0806c214");
};

class SData {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int);
};

class CHBObjectRegistry {
public:
    int add(COnOffListener1 *) __asm__("FUN_080765f8");
    int update(COnOffListener1 *) __asm__("FUN_08076648");
};

extern CHBObjectRegistry g_hBObjectRegistry __asm__("d_09a6b184");

void handleClassLoaderRequest(int value, SData *data) __asm__("FUN_0806c344");

void COnOffListener1::attach()
{
    g_hBObjectRegistry.add(this);
}

void COnOffListener1::detach()
{
    g_hBObjectRegistry.update(this);
}

void handleClassLoaderRequest(int value, SData *data)
{
    data->vf08(value);
}
