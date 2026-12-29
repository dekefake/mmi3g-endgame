/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBEventListenerD1Ev=0x080757a0 */
#include "CHBString.h"

class CHBEventListener {
public:
    ~CHBEventListener();
};

class CSwdlCurrentDevicesSubInit {
public:
    void initBase() __asm__("FUN_0865e3f8");
};

class CSwdlCurrentDevicesTail {
public:
    void initTail() __asm__("FUN_0865dc96");
};

struct CSwdlCurrentDevicesSlot {
    char m_0[8];
    int m_arg;
    CSwdlCurrentDevicesTail m_tail;
};

class CSwdlCurrentDevicesInitObj {
public:
    void init(int arg) __asm__("FUN_0865e418");

private:
    char m_0[64];
    CSwdlCurrentDevicesSlot m_slot;
};

class CSwdlStringWrapperDtor {
public:
    void destroy() __asm__("FUN_0860a544");

private:
    CHBString m_text;
};

extern char vtableMostEventClient[] __asm__("d_095a8e14");

class CSwdlMostEventClientDtor {
public:
    void destroyBase() __asm__("FUN_0862659c");

private:
    void *m_vtable;
};

void CSwdlCurrentDevicesInitObj::init(int arg)
{
    ((CSwdlCurrentDevicesSubInit *)this)->initBase();
    m_slot.m_arg = arg;
    m_slot.m_tail.initTail();
}

void CSwdlStringWrapperDtor::destroy()
{
    m_text.~CHBString();
}

void CSwdlMostEventClientDtor::destroyBase()
{
    m_vtable = vtableMostEventClient;
    ((CHBEventListener *)this)->CHBEventListener::~CHBEventListener();
}
