/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestSetAuthenticationInfoTrace=0x08890200 _GLOBAL__I_requestSetAuthenticationInfoTrace=0x088901e4 _Z41__static_initialization_and_destruction_0ii=0x08890088 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 informationAuthenticationRequiredTrace=0x09cff9e8 obexViewChangedTrace=0x09cff9dc requestSetAuthenticationInfoTrace=0x09cffa00 respondWithKeyTrace=0x09cff9d0 responseAuthenticateTrace=0x09cff9b8 setAuthenticationInfoTrace=0x09cff9c4 transactionResultTrace=0x09cff9f4 */
#include "CHBTraceInfo.h"

extern const char requestSetAuthenticationInfoTraceName[] __asm__("s_0968714c");
extern const char transactionResultTraceName[] __asm__("s_096871b4");
extern const char informationAuthenticationRequiredTraceName[] __asm__("s_09687210");
extern const char obexViewChangedTraceName[] __asm__("s_0968727c");
extern const char respondWithKeyTraceName[] __asm__("s_096872d4");
extern const char setAuthenticationInfoTraceName[] __asm__("s_0968732c");
extern const char responseAuthenticateTraceName[] __asm__("s_0968738c");

CHBTraceInfo requestSetAuthenticationInfoTrace(requestSetAuthenticationInfoTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
CHBTraceInfo informationAuthenticationRequiredTrace(informationAuthenticationRequiredTraceName);
CHBTraceInfo obexViewChangedTrace(obexViewChangedTraceName);
CHBTraceInfo respondWithKeyTrace(respondWithKeyTraceName);
CHBTraceInfo setAuthenticationInfoTrace(setAuthenticationInfoTraceName);
CHBTraceInfo responseAuthenticateTrace(responseAuthenticateTraceName);
