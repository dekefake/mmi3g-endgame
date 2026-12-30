/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_printStatesTrace=0x08386838 _GLOBAL__I_printStatesTrace=0x0838681c _Z41__static_initialization_and_destruction_0ii=0x083866e0 _ZN10CSoundFifoC1Ei=0x0806b5d4 _ZN10CSoundFifoD1Ev=0x080624a4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cd95b4 globalTrace=0x09cd95c0 printStatesTrace=0x09cd95cc rPMTrace=0x09cd959c soundFifo=0x09cd958c storageTrace=0x09cd95a8 */
#include "CHBTraceInfo.h"

class CSoundFifo {
public:
    CSoundFifo(int);
    ~CSoundFifo();

private:
    int m_data[4];
};

extern const char printStatesTraceName[] __asm__("s_094e3914");
extern const char globalTraceName[] __asm__("s_094e394c");
extern const char constructorTraceName[] __asm__("s_094e3980");
extern const char storageTraceName[] __asm__("s_094e39b8");
extern const char rPMTraceName[] __asm__("s_094e39ec");

CHBTraceInfo printStatesTrace(printStatesTraceName);
CHBTraceInfo globalTrace(globalTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo storageTrace(storageTraceName);
CHBTraceInfo rPMTrace(rPMTraceName);
CSoundFifo soundFifo(13);
