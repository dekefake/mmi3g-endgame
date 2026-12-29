/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_onDeviceDataAvailableUpdateTrace=0x089a24b0 _GLOBAL__I_onDeviceDataAvailableUpdateTrace=0x089a2494 _Z41__static_initialization_and_destruction_0ii=0x089a21bc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 infoTrace=0x09d078d8 onAvailabilityUpdateTrace=0x09d078cc onDeviceDataAvailableUpdateTrace=0x09d0795c resetSupportedStoragesTrace=0x09d078c0 responseAuthenticateTrace=0x09d078e4 responseDeleteEntryTrace=0x09d078fc responseDeleteStorageTrace=0x09d07908 responseDownloadTrace=0x09d07950 responseDownloadedEntriesTrace=0x09d07944 responseGetAvailableStoragesTrace=0x09d0792c responseGetSupportedStoragesTrace=0x09d07920 responseStorageUpdateTrace=0x09d078f0 responseSwitchTrace=0x09d07938 setDownloadStoragesTrace=0x09d07914 */
#include "CHBTraceInfo.h"

extern const char onDeviceDataAvailableUpdateTraceName[] __asm__("s_0970d550");
extern const char responseDownloadTraceName[] __asm__("s_0970d5c0");
extern const char responseDownloadedEntriesTraceName[] __asm__("s_0970d624");
extern const char responseSwitchTraceName[] __asm__("s_0970d694");
extern const char responseGetAvailableStoragesTraceName[] __asm__("s_0970d6f8");
extern const char responseGetSupportedStoragesTraceName[] __asm__("s_0970d768");
extern const char setDownloadStoragesTraceName[] __asm__("s_0970d7d8");
extern const char responseDeleteStorageTraceName[] __asm__("s_0970d840");
extern const char responseDeleteEntryTraceName[] __asm__("s_0970d8ac");
extern const char responseStorageUpdateTraceName[] __asm__("s_0970d914");
extern const char responseAuthenticateTraceName[] __asm__("s_0970d980");
extern const char infoTraceName[] __asm__("s_0970d9e8");
extern const char onAvailabilityUpdateTraceName[] __asm__("s_0970da64");
extern const char resetSupportedStoragesTraceName[] __asm__("s_0970dacc");

CHBTraceInfo onDeviceDataAvailableUpdateTrace(onDeviceDataAvailableUpdateTraceName);
CHBTraceInfo responseDownloadTrace(responseDownloadTraceName);
CHBTraceInfo responseDownloadedEntriesTrace(responseDownloadedEntriesTraceName);
CHBTraceInfo responseSwitchTrace(responseSwitchTraceName);
CHBTraceInfo responseGetAvailableStoragesTrace(responseGetAvailableStoragesTraceName);
CHBTraceInfo responseGetSupportedStoragesTrace(responseGetSupportedStoragesTraceName);
CHBTraceInfo setDownloadStoragesTrace(setDownloadStoragesTraceName);
CHBTraceInfo responseDeleteStorageTrace(responseDeleteStorageTraceName);
CHBTraceInfo responseDeleteEntryTrace(responseDeleteEntryTraceName);
CHBTraceInfo responseStorageUpdateTrace(responseStorageUpdateTraceName);
CHBTraceInfo responseAuthenticateTrace(responseAuthenticateTraceName);
CHBTraceInfo infoTrace(infoTraceName);
CHBTraceInfo onAvailabilityUpdateTrace(onAvailabilityUpdateTraceName);
CHBTraceInfo resetSupportedStoragesTrace(resetSupportedStoragesTraceName);
