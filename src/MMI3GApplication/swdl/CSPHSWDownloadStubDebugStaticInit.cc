/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setSwConfigurationDebugTrace=0x08634c00 _GLOBAL__I_setSwConfigurationDebugTrace=0x08634be4 _Z41__static_initialization_and_destruction_0ii=0x0863490c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestAbortSwUpdateTrace=0x09ce342c requestRestartHUTrace=0x09ce3420 requestSetDeviceInfoTrace=0x09ce3444 requestSetDlServerTrace=0x09ce345c requestSetNfsServerTrace=0x09ce3414 requestSetReleaseTrace=0x09ce3450 requestStartSwUpdateTrace=0x09ce3438 responseUpdateDlErrorDebugTrace=0x09ce3498 responseUpdateDlProgressDebugTrace=0x09ce3474 setDeviceInfoDebugTrace=0x09ce34bc setDlServerInfoDebugTrace=0x09ce34a4 setDlSummaryDebugTrace=0x09ce3468 setDmStateDebugTrace=0x09ce348c setOpModeDebugTrace=0x09ce34b0 setReleaseInfoDebugTrace=0x09ce3480 setSwConfigurationDebugTrace=0x09ce34c8 */
#include "CHBTraceInfo.h"

extern const char setSwConfigurationDebugTraceName[] __asm__("s_095ae1e0");
extern const char setDeviceInfoDebugTraceName[] __asm__("s_095ae228");
extern const char setOpModeDebugTraceName[] __asm__("s_095ae268");
extern const char setDlServerInfoDebugTraceName[] __asm__("s_095ae2a4");
extern const char responseUpdateDlErrorDebugTraceName[] __asm__("s_095ae2e8");
extern const char setDmStateDebugTraceName[] __asm__("s_095ae330");
extern const char setReleaseInfoDebugTraceName[] __asm__("s_095ae370");
extern const char responseUpdateDlProgressDebugTraceName[] __asm__("s_095ae3b4");
extern const char setDlSummaryDebugTraceName[] __asm__("s_095ae400");
extern const char requestSetDlServerTraceName[] __asm__("s_095ae440");
extern const char requestSetReleaseTraceName[] __asm__("s_095ae480");
extern const char requestSetDeviceInfoTraceName[] __asm__("s_095ae4c0");
extern const char requestStartSwUpdateTraceName[] __asm__("s_095ae504");
extern const char requestAbortSwUpdateTraceName[] __asm__("s_095ae548");
extern const char requestRestartHUTraceName[] __asm__("s_095ae58c");
extern const char requestSetNfsServerTraceName[] __asm__("s_095ae5cc");

CHBTraceInfo setSwConfigurationDebugTrace(setSwConfigurationDebugTraceName);
CHBTraceInfo setDeviceInfoDebugTrace(setDeviceInfoDebugTraceName);
CHBTraceInfo setOpModeDebugTrace(setOpModeDebugTraceName);
CHBTraceInfo setDlServerInfoDebugTrace(setDlServerInfoDebugTraceName);
CHBTraceInfo responseUpdateDlErrorDebugTrace(responseUpdateDlErrorDebugTraceName);
CHBTraceInfo setDmStateDebugTrace(setDmStateDebugTraceName);
CHBTraceInfo setReleaseInfoDebugTrace(setReleaseInfoDebugTraceName);
CHBTraceInfo responseUpdateDlProgressDebugTrace(responseUpdateDlProgressDebugTraceName);
CHBTraceInfo setDlSummaryDebugTrace(setDlSummaryDebugTraceName);
CHBTraceInfo requestSetDlServerTrace(requestSetDlServerTraceName);
CHBTraceInfo requestSetReleaseTrace(requestSetReleaseTraceName);
CHBTraceInfo requestSetDeviceInfoTrace(requestSetDeviceInfoTraceName);
CHBTraceInfo requestStartSwUpdateTrace(requestStartSwUpdateTraceName);
CHBTraceInfo requestAbortSwUpdateTrace(requestAbortSwUpdateTraceName);
CHBTraceInfo requestRestartHUTrace(requestRestartHUTraceName);
CHBTraceInfo requestSetNfsServerTrace(requestSetNfsServerTraceName);
