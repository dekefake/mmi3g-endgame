/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_infoXMessage=0x0853ce7c _GLOBAL__I_infoXMessage=0x0853ce60 _Z41__static_initialization_and_destruction_0ii=0x0853cd1c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN13CInfoXMessageC1Eii=0x08f514e8 _ZN13CInfoXMessageD1Ev=0x08f51538 connectDisconnectTrace=0x09cdfbc0 errorHandlingTrace=0x09cdfbb4 getHeightTrace=0x09cdfbe4 infoXMessage=0x09cdfb94 requestStatusTrace=0x09cdfbd8 responseStatusTrace=0x09cdfbcc */
#include "CHBTraceInfo.h"

class CInfoXMessage {
public:
    CInfoXMessage(int, int);
    ~CInfoXMessage();

private:
    int m_data[8];
};

extern const char getHeightTraceName[] __asm__("s_09553a0c");
extern const char requestStatusTraceName[] __asm__("s_09553a48");
extern const char responseStatusTraceName[] __asm__("s_09553a88");
extern const char connectDisconnectTraceName[] __asm__("s_09553acc");
extern const char errorHandlingTraceName[] __asm__("s_09553b10");

CInfoXMessage infoXMessage(131263, 5);
CHBTraceInfo getHeightTrace(getHeightTraceName);
CHBTraceInfo requestStatusTrace(requestStatusTraceName);
CHBTraceInfo responseStatusTrace(responseStatusTraceName);
CHBTraceInfo connectDisconnectTrace(connectDisconnectTraceName);
CHBTraceInfo errorHandlingTrace(errorHandlingTraceName);
