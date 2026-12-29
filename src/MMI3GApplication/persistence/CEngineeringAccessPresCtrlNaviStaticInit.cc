/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08949ab8 _GLOBAL__I_requestWriteIntTrace=0x08949a9c _Z41__static_initialization_and_destruction_0ii=0x08949838 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 crc_check_txtString=0x09d04b80 do_check_txtString=0x09d04b84 processEvent_SGNavTrace=0x09d04bac processEvent_SPHMapEngineeringTrace=0x09d04bc4 processEvent_SPHNavDiagInfoTrace=0x09d04ba0 processEvent_SPHNavigationTrace=0x09d04bb8 processEvent_SPHTmcEngineeringTrace=0x09d04b88 processResponseToCSPHNavDiagInfoTrace=0x09d04b94 requestReadBufferTrace=0x09d04be8 requestReadIntTrace=0x09d04bf4 requestReadStringTrace=0x09d04bd0 requestWriteIntTrace=0x09d04c00 requestWriteStringTrace=0x09d04bdc */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char requestWriteIntTraceName[] __asm__("s_096e3694");
extern const char requestReadIntTraceName[] __asm__("s_096e36e8");
extern const char requestReadBufferTraceName[] __asm__("s_096e373c");
extern const char requestWriteStringTraceName[] __asm__("s_096e3794");
extern const char requestReadStringTraceName[] __asm__("s_096e37ec");
extern const char processEvent_SPHMapEngineeringTraceName[] __asm__("s_096e3844");
extern const char processEvent_SPHNavigationTraceName[] __asm__("s_096e38a8");
extern const char processEvent_SGNavTraceName[] __asm__("s_096e3908");
extern const char processEvent_SPHNavDiagInfoTraceName[] __asm__("s_096e3960");
extern const char processResponseToCSPHNavDiagInfoTraceName[] __asm__("s_096e39c0");
extern const char processEvent_SPHTmcEngineeringTraceName[] __asm__("s_096e3a28");
extern const char do_check_txtText[] __asm__("s_096e3a8c");
extern const char crc_check_txtText[] __asm__("s_096e3a9c");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo processEvent_SPHMapEngineeringTrace(processEvent_SPHMapEngineeringTraceName);
CHBTraceInfo processEvent_SPHNavigationTrace(processEvent_SPHNavigationTraceName);
CHBTraceInfo processEvent_SGNavTrace(processEvent_SGNavTraceName);
CHBTraceInfo processEvent_SPHNavDiagInfoTrace(processEvent_SPHNavDiagInfoTraceName);
CHBTraceInfo processResponseToCSPHNavDiagInfoTrace(processResponseToCSPHNavDiagInfoTraceName);
CHBTraceInfo processEvent_SPHTmcEngineeringTrace(processEvent_SPHTmcEngineeringTraceName);
CHBString do_check_txtString(do_check_txtText);
CHBString crc_check_txtString(crc_check_txtText);
