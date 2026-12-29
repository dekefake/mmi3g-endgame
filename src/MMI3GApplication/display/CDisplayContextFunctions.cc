/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class DisplayableID;

class CDisplayContext {
public:
    unsigned char contains(DisplayableID &displayableID) __asm__("FUN_085ede74");

    int m_pad;
    int m_value;
};

class DisplayableID {
public:
    int m_value;
};

class CDisplayable {
public:
    int getID() __asm__("FUN_085ee25c");
};

extern const CHBTraceInfo traceHasDisplayable __asm__("d_09ce2514");

CDisplayable *const *handle(void *, int) __asm__("FUN_085ede40");

unsigned char CDisplayContext::contains(DisplayableID &displayableID)
{
    int result = 0;
    unsigned char result2 = 0;
    CHBTrace trace(&traceHasDisplayable);
    if (result2 < m_value) {
        do {
            if ((*handle(&m_value, result))->getID() == displayableID.m_value) {
                result2 = 1;
                break;
            }
            result = result + 1;
        } while (result < m_value);
    }
    return result2;
}
