/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CSwdlFlashAccessC1Eiiii=0x086e2e40 _ZN16CSwdlFlashAccessD1Ev=0x086e3144 */
#include "CHBTrace.h"

extern const CHBTraceInfo s_controlTrace __asm__("d_09ce582c");
extern const char s_control[] __asm__("s_095cd8e0");
extern const char s_unknownControl[] __asm__("s_095cd8f8");

class CSwdlFlashAccess {
public:
    CSwdlFlashAccess(int exclusive, int flash, int lock, int watch);
    ~CSwdlFlashAccess();
    int m_0[5];
};

class CSwdlFlash {
public:
    int control(int command, unsigned address, unsigned size, void *data) __asm__("FUN_086ded08");
    int read(unsigned address, unsigned size, void *data) __asm__("FUN_086de588");
    int write(unsigned address, unsigned size, void *data) __asm__("FUN_086de424");
    int erase(unsigned address, unsigned size) __asm__("FUN_086dec8c");
    int m_0[2];
};

int CSwdlFlash::control(int command, unsigned address, unsigned size, void *data)
{
    CHBTrace trace(&s_controlTrace);
    trace.info(s_control, command, address, size);
    int result = 1;
    switch (command) {
    case 10: {
        CSwdlFlashAccess access(0, 1, 0, 0);
        result = read(address, size, data);
        break;
    }
    case 12: {
        CSwdlFlashAccess access(0, 0, 0, 1);
        result = write(address, size, data);
        break;
    }
    case 14: {
        CSwdlFlashAccess access(0, 0, 0, 1);
        result = erase(address, size);
        break;
    }
    default:
        trace.info(s_unknownControl);
        result = 1;
        break;
    }
    return result;
}
