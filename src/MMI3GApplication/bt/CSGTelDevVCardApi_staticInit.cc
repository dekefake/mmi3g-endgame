/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_call_SetDevGroupTrace=0x084a0a88 _GLOBAL__I_call_SetDevGroupTrace=0x084a0a6c _Z41__static_initialization_and_destruction_0ii=0x084a0604 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 call_GetAvailableStorageTrace=0x09cddae8 call_SendTrace=0x09cddad0 call_SetDevGroupTrace=0x09cddb00 handleEvnt_VcardImportCompletedTrace=0x09cddaac handleEvnt_VcardReceivedTrace=0x09cddab8 handleEvnt_VcardSentTrace=0x09cddaa0 handleResp_GetAvailableStorageTrace=0x09cddadc handleResp_SendTrace=0x09cddac4 handleResp_SetDevGroupTrace=0x09cddaf4 */
#include "CHBTraceInfo.h"

extern const char call_SetDevGroupTraceName[] __asm__("s_0952c4f4");
extern const char handleResp_SetDevGroupTraceName[] __asm__("s_0952c53c");
extern const char call_GetAvailableStorageTraceName[] __asm__("s_0952c588");
extern const char handleResp_GetAvailableStorageTraceName[] __asm__("s_0952c5d8");
extern const char call_SendTraceName[] __asm__("s_0952c62c");
extern const char handleResp_SendTraceName[] __asm__("s_0952c66c");
extern const char handleEvnt_VcardReceivedTraceName[] __asm__("s_0952c6b0");
extern const char handleEvnt_VcardImportCompletedTraceName[] __asm__("s_0952c700");
extern const char handleEvnt_VcardSentTraceName[] __asm__("s_0952c754");

CHBTraceInfo call_SetDevGroupTrace(call_SetDevGroupTraceName);
CHBTraceInfo handleResp_SetDevGroupTrace(handleResp_SetDevGroupTraceName);
CHBTraceInfo call_GetAvailableStorageTrace(call_GetAvailableStorageTraceName);
CHBTraceInfo handleResp_GetAvailableStorageTrace(handleResp_GetAvailableStorageTraceName);
CHBTraceInfo call_SendTrace(call_SendTraceName);
CHBTraceInfo handleResp_SendTrace(handleResp_SendTraceName);
CHBTraceInfo handleEvnt_VcardReceivedTrace(handleEvnt_VcardReceivedTraceName);
CHBTraceInfo handleEvnt_VcardImportCompletedTrace(handleEvnt_VcardImportCompletedTraceName);
CHBTraceInfo handleEvnt_VcardSentTrace(handleEvnt_VcardSentTraceName);
