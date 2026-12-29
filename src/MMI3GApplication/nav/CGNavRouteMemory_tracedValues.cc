/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBString.h"
#include "CHBTrace.h"

class CGNavRouteMemoryStub {
public:
    void setSize(int size) __asm__("FUN_0817d568");
    void setCapacity(int capacity) __asm__("FUN_0817d61c");
    void setIsWriting(int isWriting) __asm__("FUN_0817d5a4");
};

class CGNavRouteMemoryValues {
public:
    void setRM_Size(int size) __asm__("FUN_0815204c");
    void setRM_Capacity(int capacity) __asm__("FUN_081520c8");
    void setRM_IsWriting(int isWriting) __asm__("FUN_08152144");

private:
    int m_0[5];
    CGNavRouteMemoryStub m_stub;
    char m_20[1108];
    CHBString m_roleName;
};

extern const CHBTraceInfo traceRouteMemory __asm__("d_09a6db58");
extern const char s_setRMSize[] __asm__("s_093fde30");
extern const char s_setRMCapacity[] __asm__("s_093fde48");
extern const char s_setRMIsWriting[] __asm__("s_093fde64");

void CGNavRouteMemoryValues::setRM_Size(int size)
{
    CHBTrace trace(&traceRouteMemory);
    if (trace.isEnabled(64))
        trace.debug(s_setRMSize, m_roleName.c_str(), size);
    m_stub.setSize(size);
}

void CGNavRouteMemoryValues::setRM_Capacity(int capacity)
{
    CHBTrace trace(&traceRouteMemory);
    if (trace.isEnabled(64))
        trace.debug(s_setRMCapacity, m_roleName.c_str(), capacity);
    m_stub.setCapacity(capacity);
}

void CGNavRouteMemoryValues::setRM_IsWriting(int isWriting)
{
    CHBTrace trace(&traceRouteMemory);
    if (trace.isEnabled(64))
        trace.debug(s_setRMIsWriting, m_roleName.c_str(), isWriting);
    m_stub.setIsWriting(isWriting);
}
