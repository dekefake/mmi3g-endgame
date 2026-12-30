/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_logReconnectListsTrace=0x08811670 _GLOBAL__I_logReconnectListsTrace=0x08811654 _Z41__static_initialization_and_destruction_0ii=0x088113b0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addReconnectTaskTrace=0x09cfc1c8 deleteAllReconnectTasksTrace=0x09cfc210 deleteElementTrace=0x09cfc228 deleteReconnectTasksTrace=0x09cfc21c fetchReconnectingServicesTrace=0x09cfc204 getLRUHeadsetTrace=0x09cfc1f8 getNextListElementTrace=0x09cfc1e0 getNextValidElementTrace=0x09cfc1ec logAllTrace=0x09cfc1b0 logReconnectListsTrace=0x09cfc258 nextReconnectStageTrace=0x09cfc1d4 reconnectListsRemoveTrace=0x09cfc24c reconnectListsRestoreTrace=0x09cfc240 removeFromReconnectListsTrace=0x09cfc234 removeUntrustedDevicesTrace=0x09cfc1bc */
#include "CHBTraceInfo.h"

extern const char logReconnectListsTraceName[] __asm__("s_09651858");
extern const char reconnectListsRemoveTraceName[] __asm__("s_096518a4");
extern const char reconnectListsRestoreTraceName[] __asm__("s_096518f4");
extern const char removeFromReconnectListsTraceName[] __asm__("s_09651944");
extern const char deleteElementTraceName[] __asm__("s_09651998");
extern const char deleteReconnectTasksTraceName[] __asm__("s_096519e0");
extern const char deleteAllReconnectTasksTraceName[] __asm__("s_09651a30");
extern const char fetchReconnectingServicesTraceName[] __asm__("s_09651a84");
extern const char getLRUHeadsetTraceName[] __asm__("s_09651ad8");
extern const char getNextValidElementTraceName[] __asm__("s_09651b20");
extern const char getNextListElementTraceName[] __asm__("s_09651b70");
extern const char nextReconnectStageTraceName[] __asm__("s_09651bbc");
extern const char addReconnectTaskTraceName[] __asm__("s_09651c08");
extern const char removeUntrustedDevicesTraceName[] __asm__("s_09651c54");
extern const char logAllTraceName[] __asm__("s_09651ca4");

CHBTraceInfo logReconnectListsTrace(logReconnectListsTraceName);
CHBTraceInfo reconnectListsRemoveTrace(reconnectListsRemoveTraceName);
CHBTraceInfo reconnectListsRestoreTrace(reconnectListsRestoreTraceName);
CHBTraceInfo removeFromReconnectListsTrace(removeFromReconnectListsTraceName);
CHBTraceInfo deleteElementTrace(deleteElementTraceName);
CHBTraceInfo deleteReconnectTasksTrace(deleteReconnectTasksTraceName);
CHBTraceInfo deleteAllReconnectTasksTrace(deleteAllReconnectTasksTraceName);
CHBTraceInfo fetchReconnectingServicesTrace(fetchReconnectingServicesTraceName);
CHBTraceInfo getLRUHeadsetTrace(getLRUHeadsetTraceName);
CHBTraceInfo getNextValidElementTrace(getNextValidElementTraceName);
CHBTraceInfo getNextListElementTrace(getNextListElementTraceName);
CHBTraceInfo nextReconnectStageTrace(nextReconnectStageTraceName);
CHBTraceInfo addReconnectTaskTrace(addReconnectTaskTraceName);
CHBTraceInfo removeUntrustedDevicesTrace(removeUntrustedDevicesTraceName);
CHBTraceInfo logAllTrace(logAllTraceName);
