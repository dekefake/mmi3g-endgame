/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x0873c85c _GLOBAL__I_ctorTrace=0x0873c840 _Z41__static_initialization_and_destruction_0ii=0x0873c510 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN18CPMmeMostDevConfigC1EcPKccS1_icc=0x0873bc50 commonDevices=0x09cf6850 ctorTrace=0x09cf6a48 frontDevices=0x09cf69a0 rearDevices=0x09cf68f8 */
#include "CHBTraceInfo.h"

class CPMmeMostDevConfig {
public:
    CPMmeMostDevConfig(char id, const char *name, char channels, const char *title, int address, char mode, char flags);

private:
    int m_data[6];
};

extern const char deviceEnt3[] __asm__("s_095db420");
extern const char deviceUnknown1[] __asm__("s_095db428");
extern const char deviceUnknown2[] __asm__("s_095db434");
extern const char deviceM51[] __asm__("s_095db440");
extern const char deviceM20d[] __asm__("s_095db444");
extern const char deviceM51d[] __asm__("s_095db44c");
extern const char deviceAux[] __asm__("s_095db454");
extern const char deviceM20[] __asm__("s_095db458");

extern const char ctorTraceName[] __asm__("s_095db3ec");

CHBTraceInfo ctorTrace(ctorTraceName);
CPMmeMostDevConfig frontDevices[] = {
    CPMmeMostDevConfig(1, deviceEnt3, 4, deviceEnt3, 0, 2, 0),
    CPMmeMostDevConfig(2, deviceUnknown1, 4, deviceUnknown1, 255, 2, 0),
    CPMmeMostDevConfig(3, deviceUnknown2, 4, deviceUnknown2, 255, 2, 0),
    CPMmeMostDevConfig(4, deviceM51, 12, deviceM51, 0, 2, 0),
    CPMmeMostDevConfig(5, deviceM20d, 6, deviceM20d, 0, 2, 0),
    CPMmeMostDevConfig(6, deviceM51d, 14, deviceM51d, 0, 2, 0),
    CPMmeMostDevConfig(7, deviceAux, 4, deviceAux, 0, 2, 0),
};
CPMmeMostDevConfig rearDevices[] = {
    CPMmeMostDevConfig(1, deviceEnt3, 4, deviceEnt3, 0, 2, 0),
    CPMmeMostDevConfig(2, deviceUnknown1, 4, deviceUnknown1, 255, 2, 0),
    CPMmeMostDevConfig(3, deviceUnknown2, 4, deviceUnknown2, 255, 2, 0),
    CPMmeMostDevConfig(4, deviceM51, 12, deviceM51, 0, 2, 0),
    CPMmeMostDevConfig(5, deviceM20d, 6, deviceM20d, 0, 2, 0),
    CPMmeMostDevConfig(6, deviceM51d, 14, deviceM51d, 0, 2, 0),
    CPMmeMostDevConfig(7, deviceAux, 4, deviceAux, 0, 2, 0),
};
CPMmeMostDevConfig commonDevices[] = {
    CPMmeMostDevConfig(1, deviceEnt3, 4, deviceEnt3, 0, 2, 0),
    CPMmeMostDevConfig(2, deviceM20, 4, deviceM20, 0, 2, 0),
    CPMmeMostDevConfig(3, deviceUnknown2, 4, deviceUnknown2, 255, 2, 0),
    CPMmeMostDevConfig(4, deviceM51, 12, deviceM51, 0, 2, 0),
    CPMmeMostDevConfig(5, deviceM20d, 6, deviceM20d, 0, 2, 0),
    CPMmeMostDevConfig(6, deviceM51d, 14, deviceM51d, 0, 2, 0),
    CPMmeMostDevConfig(7, deviceAux, 4, deviceAux, 0, 2, 0),
};
