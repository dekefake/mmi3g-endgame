/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CGNavRouteMemory.h"

extern const CHBTraceInfo traceCapacity __asm__("d_09a6dc2c");
extern const char textRouteMemory[] __asm__("s_093ff528");
extern const char textCapacity[] __asm__("s_093ff55c");
extern const char textCapacityEnd[] __asm__("s_093ff56c");
extern const char textNewLine[] __asm__("d_093ff414");

class CRouteMemoryLimits {
public:
    virtual int capacity() const;
};

int CGNavRouteMemory::capacity(int &capacity)
{
    CHBTrace trace(&traceCapacity);
    capacity = ((const CRouteMemoryLimits *)m_config)->capacity();
    if (trace.isEnabled(8)) {
        trace.info(textRouteMemory, m_name.c_str());
        trace.info(textCapacity, capacity);
        trace.info(textCapacityEnd);
        trace.info(textNewLine);
    }
    return 0;
}
