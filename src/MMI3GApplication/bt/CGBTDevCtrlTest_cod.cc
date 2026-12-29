/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CClassOfDeviceC1Ei=0x08f6edda _ZN14CClassOfDeviceD1Ev=0x08f6ed72 */
#include "CHBTrace.h"

struct CClassOfDevice {
    CClassOfDevice(int value);
    ~CClassOfDevice();
    int value() __asm__("FUN_08f6ee72");

    int m_0;
};

extern const CHBTraceInfo traceBtDevCtrlTest __asm__("d_09d77164");
extern char g_codArgs[] __asm__("d_09d76d70");
extern char g_codName[] __asm__("d_09d76d60");
extern const char s_setCod[] __asm__("s_0993c268");
extern const char s_invalidRole[] __asm__("s_0993c2a8");

void parseCodArg(void *args, void *name, int *out) __asm__("FUN_0807c07c");
void *findBtDevCtrl(int role) __asm__("FUN_08f8a4c0");
void requestSetClassOfDevice(void *ctrl, const CClassOfDevice &cod) __asm__("FUN_08fb2ff4");
int setClassOfDeviceHandler(int role) __asm__("FUN_08f8b0b4");

int setClassOfDeviceHandler(int role)
{
    CHBTrace trace(&traceBtDevCtrlTest);
    int raw = 0;
    parseCodArg(g_codArgs, g_codName, &raw);
    void *ctrl = findBtDevCtrl(role);
    if (ctrl) {
        CClassOfDevice cod(raw);
        trace.info(s_setCod, cod.value());
        requestSetClassOfDevice(ctrl, cod);
    } else {
        trace.warning(s_invalidRole, role);
    }
    return 0;
}
