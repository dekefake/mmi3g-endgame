/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CBTDevice {
public:
    CBTDevice &operator=(CBTDevice &) __asm__("FUN_08f6e78c");

    int m_pad[5];
};

class CBTConnectionHistoryEntry : public CBTDevice {
public:
    CBTConnectionHistoryEntry &operator=(CBTConnectionHistoryEntry &btConnectionHistoryEntry) __asm__("FUN_084891a0");

    short m_value;
};

class CGTelAudioHandler {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    void set(int value) __asm__("FUN_08f7ebbc");
    void update() __asm__("FUN_08f7ec04");

    int m_pad[67];
    int m_value;
};

extern const CHBTraceInfo traceCGTelAudioHandler __asm__("d_09d76b4c");

CBTConnectionHistoryEntry &CBTConnectionHistoryEntry::operator=(CBTConnectionHistoryEntry &btConnectionHistoryEntry)
{
    if (&btConnectionHistoryEntry != this) {
        CBTDevice::operator=(btConnectionHistoryEntry);
        m_value = btConnectionHistoryEntry.m_value;
    }
    return *this;
}

void CGTelAudioHandler::set(int value)
{
    CHBTrace trace(&traceCGTelAudioHandler);
    m_value = value;
    v6();
}

void CGTelAudioHandler::update()
{
    CHBTrace trace(&traceCGTelAudioHandler);
    m_value = m_value ^ 1;
    v6();
}
