/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08970024 _GLOBAL__I_constructorTrace=0x08970008 _Z41__static_initialization_and_destruction_0ii=0x0896fc14 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d05d60 getStoragePropsTrace=0x09d05d30 getSupportedStoragesTrace=0x09d05d24 indicateConnectTrace=0x09d05d48 indicateDisconnectTrace=0x09d05d3c informationSMSReceivedTrace=0x09d05cd0 onReceiveMemStateUpdateTrace=0x09d05c94 onSMSAvailableUpdateTrace=0x09d05d54 responseDeleteTrace=0x09d05ca0 responseDownloadTrace=0x09d05cf4 responseGetStoragePropertiesTrace=0x09d05d0c responseGetSupportedStoragesTrace=0x09d05d18 responseReadSCATrace=0x09d05c88 responseReadTrace=0x09d05cc4 responseSendTrace=0x09d05cac responseSwitchTrace=0x09d05cdc responseWriteSCATrace=0x09d05c7c responseWriteTrace=0x09d05cb8 startDownloadTrace=0x09d05d00 switchDataTrace=0x09d05ce8 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096f0260");
extern const char onSMSAvailableUpdateTraceName[] __asm__("s_096f029c");
extern const char indicateConnectTraceName[] __asm__("s_096f02e0");
extern const char indicateDisconnectTraceName[] __asm__("s_096f0320");
extern const char getStoragePropsTraceName[] __asm__("s_096f0364");
extern const char getSupportedStoragesTraceName[] __asm__("s_096f03a4");
extern const char responseGetSupportedStoragesTraceName[] __asm__("s_096f03e8");
extern const char responseGetStoragePropertiesTraceName[] __asm__("s_096f0434");
extern const char startDownloadTraceName[] __asm__("s_096f0480");
extern const char responseDownloadTraceName[] __asm__("s_096f04bc");
extern const char switchDataTraceName[] __asm__("s_096f04fc");
extern const char responseSwitchTraceName[] __asm__("s_096f0538");
extern const char informationSMSReceivedTraceName[] __asm__("s_096f0578");
extern const char responseReadTraceName[] __asm__("s_096f05c0");
extern const char responseWriteTraceName[] __asm__("s_096f05fc");
extern const char responseSendTraceName[] __asm__("s_096f0638");
extern const char responseDeleteTraceName[] __asm__("s_096f0674");
extern const char onReceiveMemStateUpdateTraceName[] __asm__("s_096f06b4");
extern const char responseReadSCATraceName[] __asm__("s_096f06fc");
extern const char responseWriteSCATraceName[] __asm__("s_096f073c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo onSMSAvailableUpdateTrace(onSMSAvailableUpdateTraceName);
CHBTraceInfo indicateConnectTrace(indicateConnectTraceName);
CHBTraceInfo indicateDisconnectTrace(indicateDisconnectTraceName);
CHBTraceInfo getStoragePropsTrace(getStoragePropsTraceName);
CHBTraceInfo getSupportedStoragesTrace(getSupportedStoragesTraceName);
CHBTraceInfo responseGetSupportedStoragesTrace(responseGetSupportedStoragesTraceName);
CHBTraceInfo responseGetStoragePropertiesTrace(responseGetStoragePropertiesTraceName);
CHBTraceInfo startDownloadTrace(startDownloadTraceName);
CHBTraceInfo responseDownloadTrace(responseDownloadTraceName);
CHBTraceInfo switchDataTrace(switchDataTraceName);
CHBTraceInfo responseSwitchTrace(responseSwitchTraceName);
CHBTraceInfo informationSMSReceivedTrace(informationSMSReceivedTraceName);
CHBTraceInfo responseReadTrace(responseReadTraceName);
CHBTraceInfo responseWriteTrace(responseWriteTraceName);
CHBTraceInfo responseSendTrace(responseSendTraceName);
CHBTraceInfo responseDeleteTrace(responseDeleteTraceName);
CHBTraceInfo onReceiveMemStateUpdateTrace(onReceiveMemStateUpdateTraceName);
CHBTraceInfo responseReadSCATrace(responseReadSCATraceName);
CHBTraceInfo responseWriteSCATrace(responseWriteSCATraceName);
