/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_database_config_nfmPath=0x08953228 _GLOBAL__I_database_config_nfmPath=0x0895320c _Z41__static_initialization_and_destruction_0ii=0x08952fa8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 clearAllNotificationTrace=0x09d04d5c database_config_nfmPath=0x09d04dec processEvent_BthsTrace=0x09d04db0 processEvent_DataDisplayTrace=0x09d04dc8 processEvent_DiagnoseSpeechTrace=0x09d04da4 processEvent_DriveTrace=0x09d04dbc processEvent_audioManagementTrace=0x09d04d8c processEvent_swdlTrace=0x09d04d98 processEvent_versionInfoTrace=0x09d04d80 requestAddNotificationTrace=0x09d04d74 requestReadBufferTrace=0x09d04de0 requestReadStringTrace=0x09d04dd4 requestRemoveNotificationTrace=0x09d04d68 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char database_config_nfmText[] __asm__("s_096e6194");
extern const char requestReadBufferTraceName[] __asm__("s_096e61ac");
extern const char requestReadStringTraceName[] __asm__("s_096e620c");
extern const char processEvent_DataDisplayTraceName[] __asm__("s_096e626c");
extern const char processEvent_DriveTraceName[] __asm__("s_096e62d4");
extern const char processEvent_BthsTraceName[] __asm__("s_096e6334");
extern const char processEvent_DiagnoseSpeechTraceName[] __asm__("s_096e6394");
extern const char processEvent_swdlTraceName[] __asm__("s_096e63fc");
extern const char processEvent_audioManagementTraceName[] __asm__("s_096e645c");
extern const char processEvent_versionInfoTraceName[] __asm__("s_096e64c8");
extern const char requestAddNotificationTraceName[] __asm__("s_096e6530");
extern const char requestRemoveNotificationTraceName[] __asm__("s_096e6594");
extern const char clearAllNotificationTraceName[] __asm__("s_096e65fc");

CHBString database_config_nfmPath(database_config_nfmText);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo processEvent_DataDisplayTrace(processEvent_DataDisplayTraceName);
CHBTraceInfo processEvent_DriveTrace(processEvent_DriveTraceName);
CHBTraceInfo processEvent_BthsTrace(processEvent_BthsTraceName);
CHBTraceInfo processEvent_DiagnoseSpeechTrace(processEvent_DiagnoseSpeechTraceName);
CHBTraceInfo processEvent_swdlTrace(processEvent_swdlTraceName);
CHBTraceInfo processEvent_audioManagementTrace(processEvent_audioManagementTraceName);
CHBTraceInfo processEvent_versionInfoTrace(processEvent_versionInfoTraceName);
CHBTraceInfo requestAddNotificationTrace(requestAddNotificationTraceName);
CHBTraceInfo requestRemoveNotificationTrace(requestRemoveNotificationTraceName);
CHBTraceInfo clearAllNotificationTrace(clearAllNotificationTraceName);
