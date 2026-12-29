/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setValueStreamTrace=0x08c7cf8c _GLOBAL__I_setValueStreamTrace=0x08c7cf70 _Z41__static_initialization_and_destruction_0ii=0x08c7ce74 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN12CMostPayloadD1Ev=0x0807d524 mostPayload=0x09d0addc readFromStreamTrace=0x09d0ae00 setValueStreamTrace=0x09d0ae18 validateStreamTrace=0x09d0adf4 writeToStreamTrace=0x09d0ae0c */
#include "CHBTraceInfo.h"

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

private:
    int m_data[6];
};

extern const char setValueStreamTraceName[] __asm__("s_098081d4");
extern const char writeToStreamTraceName[] __asm__("s_0980821c");
extern const char readFromStreamTraceName[] __asm__("s_09808260");
extern const char validateStreamTraceName[] __asm__("s_098082a8");

CHBTraceInfo setValueStreamTrace(setValueStreamTraceName);
CHBTraceInfo writeToStreamTrace(writeToStreamTraceName);
CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
CHBTraceInfo validateStreamTrace(validateStreamTraceName);
CMostPayload mostPayload;
