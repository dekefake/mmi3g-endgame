/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_call_TransferUpdateDataTrace=0x084bccec _GLOBAL__I_call_TransferUpdateDataTrace=0x084bccd0 _Z41__static_initialization_and_destruction_0ii=0x084bc940 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 call_FinishUpdateTrace=0x09cde25c call_StartUpdateTrace=0x09cde274 call_TransferUpdateDataTrace=0x09cde28c handleResp_FinishUpdateTrace=0x09cde250 handleResp_StartUpdateTrace=0x09cde268 handleResp_TransferUpdateDataTrace=0x09cde280 */
#include "CHBTraceInfo.h"

extern const char call_TransferUpdateDataTraceName[] __asm__("s_09537870");
extern const char handleResp_TransferUpdateDataTraceName[] __asm__("s_095378c0");
extern const char call_StartUpdateTraceName[] __asm__("s_09537918");
extern const char handleResp_StartUpdateTraceName[] __asm__("s_09537960");
extern const char call_FinishUpdateTraceName[] __asm__("s_095379b0");
extern const char handleResp_FinishUpdateTraceName[] __asm__("s_095379fc");

CHBTraceInfo call_TransferUpdateDataTrace(call_TransferUpdateDataTraceName);
CHBTraceInfo handleResp_TransferUpdateDataTrace(handleResp_TransferUpdateDataTraceName);
CHBTraceInfo call_StartUpdateTrace(call_StartUpdateTraceName);
CHBTraceInfo handleResp_StartUpdateTrace(handleResp_StartUpdateTraceName);
CHBTraceInfo call_FinishUpdateTrace(call_FinishUpdateTraceName);
CHBTraceInfo handleResp_FinishUpdateTrace(handleResp_FinishUpdateTraceName);
