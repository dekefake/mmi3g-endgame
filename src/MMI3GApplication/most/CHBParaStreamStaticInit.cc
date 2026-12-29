/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setValueStreamTrace=0x0809bf68 _GLOBAL__I_setValueStreamTrace=0x0809bf4c _Z41__static_initialization_and_destruction_0ii=0x0809be50 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN12CMostPayloadD1Ev=0x0807d524 mostPayload=0x09a6b950 readFromStreamTrace=0x09a6b974 setValueStreamTrace=0x09a6b98c validateStreamTrace=0x09a6b968 writeToStreamTrace=0x09a6b980 */
#include "CHBTraceInfo.h"

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

private:
    int m_data[6];
};

extern const char setValueStreamTraceName[] __asm__("s_093d8650");
extern const char writeToStreamTraceName[] __asm__("s_093d8690");
extern const char readFromStreamTraceName[] __asm__("s_093d86d0");
extern const char validateStreamTraceName[] __asm__("s_093d8710");

CHBTraceInfo setValueStreamTrace(setValueStreamTraceName);
CHBTraceInfo writeToStreamTrace(writeToStreamTraceName);
CHBTraceInfo readFromStreamTrace(readFromStreamTraceName);
CHBTraceInfo validateStreamTrace(validateStreamTraceName);
CMostPayload mostPayload;
