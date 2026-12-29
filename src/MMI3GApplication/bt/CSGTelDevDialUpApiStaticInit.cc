/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_call_OpenCSDConnectionTrace=0x0849f79c _GLOBAL__I_call_OpenCSDConnectionTrace=0x0849f780 _Z41__static_initialization_and_destruction_0ii=0x0849f49c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 call_CloseConnectionTrace=0x09cdda58 call_GetGPRSContextTrace=0x09cdda40 call_OpenCSDConnectionTrace=0x09cdda88 call_OpenGPRSConnectionTrace=0x09cdda70 handleResp_CloseConnectionTrace=0x09cdda4c handleResp_GetGPRSContextTrace=0x09cdda34 handleResp_OpenCSDConnectionTrace=0x09cdda7c handleResp_OpenGPRSConnectionTrace=0x09cdda64 */
#include "CHBTraceInfo.h"

extern const char call_OpenCSDConnectionTraceName[] __asm__("s_0952bcf8");
extern const char handleResp_OpenCSDConnectionTraceName[] __asm__("s_0952bd44");
extern const char call_OpenGPRSConnectionTraceName[] __asm__("s_0952bd98");
extern const char handleResp_OpenGPRSConnectionTraceName[] __asm__("s_0952bde8");
extern const char call_CloseConnectionTraceName[] __asm__("s_0952be3c");
extern const char handleResp_CloseConnectionTraceName[] __asm__("s_0952be88");
extern const char call_GetGPRSContextTraceName[] __asm__("s_0952bed8");
extern const char handleResp_GetGPRSContextTraceName[] __asm__("s_0952bf24");

CHBTraceInfo call_OpenCSDConnectionTrace(call_OpenCSDConnectionTraceName);
CHBTraceInfo handleResp_OpenCSDConnectionTrace(handleResp_OpenCSDConnectionTraceName);
CHBTraceInfo call_OpenGPRSConnectionTrace(call_OpenGPRSConnectionTraceName);
CHBTraceInfo handleResp_OpenGPRSConnectionTrace(handleResp_OpenGPRSConnectionTraceName);
CHBTraceInfo call_CloseConnectionTrace(call_CloseConnectionTraceName);
CHBTraceInfo handleResp_CloseConnectionTrace(handleResp_CloseConnectionTraceName);
CHBTraceInfo call_GetGPRSContextTrace(call_GetGPRSContextTraceName);
CHBTraceInfo handleResp_GetGPRSContextTrace(handleResp_GetGPRSContextTraceName);
