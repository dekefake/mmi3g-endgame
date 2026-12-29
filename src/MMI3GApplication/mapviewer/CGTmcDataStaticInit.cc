/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_onMessageDirectoryUpdateTrace=0x093522a8 _GLOBAL__I_onMessageDirectoryUpdateTrace=0x0935228c _Z41__static_initialization_and_destruction_0ii=0x09351df0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 addCacheItemTrace=0x09d8acd4 addMRUTrace=0x09d8acbc addMessageTrace=0x09d8acf8 cGTmcDataUpdateEventTrace=0x09d8ad1c calcSignInfosTrace=0x09d8ad28 calculateBoundingRectTrace=0x09d8ad58 checkDirectoryQueueTrace=0x09d8aca4 checkForChangesTrace=0x09d8ad7c deleteMessageTrace=0x09d8ace0 generatePolylinesTrace=0x09d8ac8c getChangeCountTrace=0x09d8ad40 getTmcSignInfosTrace=0x09d8ad70 getTmcStreetInfosTrace=0x09d8ad64 isEnabledTrace=0x09d8ad4c onMessageDirectoryUpdateTrace=0x09d8ad94 printAllMessagesCommand=0x09d8ac54 printMsgTrace=0x09d8acc8 printPositionCodeMessagesCommand=0x09d8ac70 printProfileStatsTrace=0x09d8ad34 processTileElementTrace=0x09d8ad10 refreshMessageTrace=0x09d8acec responseGetMessagesResponseTrace=0x09d8ad88 retrieveMessageTrace=0x09d8ad04 typeOfCGTmcDataUpdateEvent=0x09d8ac50 updateMRUTrace=0x09d8acb0 updateMsgTrace=0x09d8ac98 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"
#include "CHBTraceCommand.h"

extern const char onMessageDirectoryUpdateTraceName[] __asm__("s_09a13ffc");
extern const char responseGetMessagesResponseTraceName[] __asm__("s_09a14044");
extern const char checkForChangesTraceName[] __asm__("s_09a14090");
extern const char getTmcSignInfosTraceName[] __asm__("s_09a140d0");
extern const char getTmcStreetInfosTraceName[] __asm__("s_09a14110");
extern const char calculateBoundingRectTraceName[] __asm__("s_09a14154");
extern const char isEnabledTraceName[] __asm__("s_09a1419c");
extern const char getChangeCountTraceName[] __asm__("s_09a141d8");
extern const char printProfileStatsTraceName[] __asm__("s_09a14218");
extern const char calcSignInfosTraceName[] __asm__("s_09a1425c");
extern const char cGTmcDataUpdateEventTraceName[] __asm__("s_09a1429c");
extern const char processTileElementTraceName[] __asm__("s_09a142e0");
extern const char retrieveMessageTraceName[] __asm__("s_09a14324");
extern const char addMessageTraceName[] __asm__("s_09a14364");
extern const char refreshMessageTraceName[] __asm__("s_09a143a0");
extern const char deleteMessageTraceName[] __asm__("s_09a143e0");
extern const char addCacheItemTraceName[] __asm__("s_09a14420");
extern const char printMsgTraceName[] __asm__("s_09a1445c");
extern const char addMRUTraceName[] __asm__("s_09a14494");
extern const char updateMRUTraceName[] __asm__("s_09a144cc");
extern const char checkDirectoryQueueTraceName[] __asm__("s_09a14508");
extern const char updateMsgTraceName[] __asm__("s_09a1454c");
extern const char generatePolylinesTraceName[] __asm__("s_09a14588");
extern const char nameOfCGTmcDataUpdateEvent[] __asm__("s_09a145cc");
CHBTraceCommandHandler printPositionCodeMessagesHandler __asm__("FUN_0934d624");
extern const char printPositionCodeMessagesCommandName[] __asm__("s_09a145e4");
extern const char printPositionCodeMessagesCommandHelp[] __asm__("s_09a1460c");
CHBTraceCommandHandler printAllMessagesHandler __asm__("FUN_0934d4a0");
extern const char printAllMessagesCommandName[] __asm__("s_09a14640");
extern const char printAllMessagesCommandHelp[] __asm__("s_09a14660");

CHBTraceInfo onMessageDirectoryUpdateTrace(onMessageDirectoryUpdateTraceName);
CHBTraceInfo responseGetMessagesResponseTrace(responseGetMessagesResponseTraceName);
CHBTraceInfo checkForChangesTrace(checkForChangesTraceName);
CHBTraceInfo getTmcSignInfosTrace(getTmcSignInfosTraceName);
CHBTraceInfo getTmcStreetInfosTrace(getTmcStreetInfosTraceName);
CHBTraceInfo calculateBoundingRectTrace(calculateBoundingRectTraceName);
CHBTraceInfo isEnabledTrace(isEnabledTraceName);
CHBTraceInfo getChangeCountTrace(getChangeCountTraceName);
CHBTraceInfo printProfileStatsTrace(printProfileStatsTraceName);
CHBTraceInfo calcSignInfosTrace(calcSignInfosTraceName);
CHBTraceInfo cGTmcDataUpdateEventTrace(cGTmcDataUpdateEventTraceName);
CHBTraceInfo processTileElementTrace(processTileElementTraceName);
CHBTraceInfo retrieveMessageTrace(retrieveMessageTraceName);
CHBTraceInfo addMessageTrace(addMessageTraceName);
CHBTraceInfo refreshMessageTrace(refreshMessageTraceName);
CHBTraceInfo deleteMessageTrace(deleteMessageTraceName);
CHBTraceInfo addCacheItemTrace(addCacheItemTraceName);
CHBTraceInfo printMsgTrace(printMsgTraceName);
CHBTraceInfo addMRUTrace(addMRUTraceName);
CHBTraceInfo updateMRUTrace(updateMRUTraceName);
CHBTraceInfo checkDirectoryQueueTrace(checkDirectoryQueueTraceName);
CHBTraceInfo updateMsgTrace(updateMsgTraceName);
CHBTraceInfo generatePolylinesTrace(generatePolylinesTraceName);
CHBEventType typeOfCGTmcDataUpdateEvent(nameOfCGTmcDataUpdateEvent);
CHBTraceCommand printPositionCodeMessagesCommand(printPositionCodeMessagesHandler, printPositionCodeMessagesCommandName, printPositionCodeMessagesCommandHelp);
CHBTraceCommand printAllMessagesCommand(printAllMessagesHandler, printAllMessagesCommandName, printAllMessagesCommandHelp);
