/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_call_SetDevGroupTrace=0x084c1f78 _GLOBAL__I_call_SetDevGroupTrace=0x084c1f5c _Z41__static_initialization_and_destruction_0ii=0x084c07e0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 call_AuthenticateTrace=0x09cde2e0 call_DeleteEntryTrace=0x09cde328 call_DeleteStorageTrace=0x09cde310 call_DownloadTrace=0x09cde358 call_GetAvailableStoragesTrace=0x09cde388 call_GetSupportedStoragesTrace=0x09cde370 call_SetDevGroupTrace=0x09cde3a0 call_SwitchTrace=0x09cde340 call_WriteEntryTrace=0x09cde2f8 handleEvnt_DdAuthenticationRequiredTrace=0x09cde2a4 handleEvnt_DdAvailabilityTrace=0x09cde2c8 handleEvnt_DdDownloadedEntriesTrace=0x09cde2bc handleEvnt_DdSimuCallstackChangedTrace=0x09cde2b0 handleResp_AuthenticateTrace=0x09cde2d4 handleResp_DeleteEntryTrace=0x09cde31c handleResp_DeleteStorageTrace=0x09cde304 handleResp_DownloadTrace=0x09cde34c handleResp_GetAvailableStoragesTrace=0x09cde37c handleResp_GetSupportedStoragesTrace=0x09cde364 handleResp_SetDevGroupTrace=0x09cde394 handleResp_SwitchTrace=0x09cde334 handleResp_WriteEntryTrace=0x09cde2ec */
#include "CHBTraceInfo.h"

extern const char call_SetDevGroupTraceName[] __asm__("s_09539034");
extern const char handleResp_SetDevGroupTraceName[] __asm__("s_09539080");
extern const char call_GetAvailableStoragesTraceName[] __asm__("s_095390d0");
extern const char handleResp_GetAvailableStoragesTraceName[] __asm__("s_09539124");
extern const char call_GetSupportedStoragesTraceName[] __asm__("s_09539180");
extern const char handleResp_GetSupportedStoragesTraceName[] __asm__("s_095391d4");
extern const char call_DownloadTraceName[] __asm__("s_09539230");
extern const char handleResp_DownloadTraceName[] __asm__("s_09539278");
extern const char call_SwitchTraceName[] __asm__("s_095392c8");
extern const char handleResp_SwitchTraceName[] __asm__("s_09539310");
extern const char call_DeleteEntryTraceName[] __asm__("s_0953935c");
extern const char handleResp_DeleteEntryTraceName[] __asm__("s_095393a8");
extern const char call_DeleteStorageTraceName[] __asm__("s_095393f8");
extern const char handleResp_DeleteStorageTraceName[] __asm__("s_09539444");
extern const char call_WriteEntryTraceName[] __asm__("s_09539498");
extern const char handleResp_WriteEntryTraceName[] __asm__("s_095394e4");
extern const char call_AuthenticateTraceName[] __asm__("s_09539534");
extern const char handleResp_AuthenticateTraceName[] __asm__("s_09539580");
extern const char handleEvnt_DdAvailabilityTraceName[] __asm__("s_095395d4");
extern const char handleEvnt_DdDownloadedEntriesTraceName[] __asm__("s_09539628");
extern const char handleEvnt_DdSimuCallstackChangedTraceName[] __asm__("s_09539680");
extern const char handleEvnt_DdAuthenticationRequiredTraceName[] __asm__("s_095396dc");

CHBTraceInfo call_SetDevGroupTrace(call_SetDevGroupTraceName);
CHBTraceInfo handleResp_SetDevGroupTrace(handleResp_SetDevGroupTraceName);
CHBTraceInfo call_GetAvailableStoragesTrace(call_GetAvailableStoragesTraceName);
CHBTraceInfo handleResp_GetAvailableStoragesTrace(handleResp_GetAvailableStoragesTraceName);
CHBTraceInfo call_GetSupportedStoragesTrace(call_GetSupportedStoragesTraceName);
CHBTraceInfo handleResp_GetSupportedStoragesTrace(handleResp_GetSupportedStoragesTraceName);
CHBTraceInfo call_DownloadTrace(call_DownloadTraceName);
CHBTraceInfo handleResp_DownloadTrace(handleResp_DownloadTraceName);
CHBTraceInfo call_SwitchTrace(call_SwitchTraceName);
CHBTraceInfo handleResp_SwitchTrace(handleResp_SwitchTraceName);
CHBTraceInfo call_DeleteEntryTrace(call_DeleteEntryTraceName);
CHBTraceInfo handleResp_DeleteEntryTrace(handleResp_DeleteEntryTraceName);
CHBTraceInfo call_DeleteStorageTrace(call_DeleteStorageTraceName);
CHBTraceInfo handleResp_DeleteStorageTrace(handleResp_DeleteStorageTraceName);
CHBTraceInfo call_WriteEntryTrace(call_WriteEntryTraceName);
CHBTraceInfo handleResp_WriteEntryTrace(handleResp_WriteEntryTraceName);
CHBTraceInfo call_AuthenticateTrace(call_AuthenticateTraceName);
CHBTraceInfo handleResp_AuthenticateTrace(handleResp_AuthenticateTraceName);
CHBTraceInfo handleEvnt_DdAvailabilityTrace(handleEvnt_DdAvailabilityTraceName);
CHBTraceInfo handleEvnt_DdDownloadedEntriesTrace(handleEvnt_DdDownloadedEntriesTraceName);
CHBTraceInfo handleEvnt_DdSimuCallstackChangedTrace(handleEvnt_DdSimuCallstackChangedTraceName);
CHBTraceInfo handleEvnt_DdAuthenticationRequiredTrace(handleEvnt_DdAuthenticationRequiredTraceName);
