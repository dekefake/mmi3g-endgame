/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_phonebookDownloadCtrlTrace=0x089a2c88 _GLOBAL__I_phonebookDownloadCtrlTrace=0x089a2c6c _Z41__static_initialization_and_destruction_0ii=0x089a2ad0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 phonebookDownloadCtrlTrace=0x09d07980 requestAuthenticateTrace=0x09d07968 setClientBaseTrace=0x09d07974 */
#include "CHBTraceInfo.h"

extern const char phonebookDownloadCtrlTraceName[] __asm__("s_0970dbec");
extern const char setClientBaseTraceName[] __asm__("s_0970dc54");
extern const char requestAuthenticateTraceName[] __asm__("s_0970dcb4");

CHBTraceInfo phonebookDownloadCtrlTrace(phonebookDownloadCtrlTraceName);
CHBTraceInfo setClientBaseTrace(setClientBaseTraceName);
CHBTraceInfo requestAuthenticateTrace(requestAuthenticateTraceName);
