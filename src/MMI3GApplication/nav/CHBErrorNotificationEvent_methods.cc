/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN6SData3C1EP5SData=0x08092a4c _ZN9CHBStringC1ERKS_=0x08078b38 */
#include "CHBString.h"

class SData;

class COnOffListener2 {
public:
    void attach() __asm__("FUN_080927cc");
    void detach() __asm__("FUN_080927e8");
};

class SData3 {
public:
    SData3(SData *data);

    CHBString m_0;
    CHBString m_4;
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(int);
};

class SData {
public:
    CHBString m_0;
    CHBString m_4;
};

class CHBObjectRegistry {
public:
    int add(COnOffListener2 *) __asm__("FUN_080765f8");
    int update(COnOffListener2 *) __asm__("FUN_08076648");
};

extern CHBObjectRegistry g_hBObjectRegistry __asm__("d_09a6b860");

void handleErrorNotification(int value, SData2 *object) __asm__("FUN_08092910");

void COnOffListener2::attach()
{
    g_hBObjectRegistry.add(this);
}

void COnOffListener2::detach()
{
    g_hBObjectRegistry.update(this);
}

void handleErrorNotification(int value, SData2 *object)
{
    object->vf08(value);
}

SData3::SData3(SData *data)
    : m_0(data->m_0), m_4(data->m_4)
{
}
