/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setValueStreamTrace=0x08c7d7d4 _GLOBAL__I_setValueStreamTrace=0x08c7d7b8 _Z41__static_initialization_and_destruction_0ii=0x08c7d6e0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN9CHBStringD1Ev=0x08077774 defaultString=0x09d0ae24 memoryStream=0x09d0ae28 setValueStreamTrace=0x09d0ae4c validateStreamTrace=0x09d0ae40 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

class CHBMemoryStream {
public:
    CHBMemoryStream();
    ~CHBMemoryStream();

private:
    int m_data[6];
};

extern const char setValueStreamTraceName[] __asm__("s_098083c0");
extern const char validateStreamTraceName[] __asm__("s_0980840c");

CHBTraceInfo setValueStreamTrace(setValueStreamTraceName);
CHBTraceInfo validateStreamTrace(validateStreamTraceName);
CHBMemoryStream memoryStream;
CHBString defaultString;
