/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestStartViewTrace=0x088a5f04 _GLOBAL__I_requestStartViewTrace=0x088a5ee8 _Z41__static_initialization_and_destruction_0ii=0x088a5b18 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 exportFirstEntryTrace=0x09d0018c exportNextEntryTrace=0x09d001b0 finalizeExportVCardResultTrace=0x09d00144 finalizeImportVCartResultTrace=0x09d00168 finalizeSpellerResultTrace=0x09d00150 finalizeViewResultTrace=0x09d0015c getActiveLocStorageTrace=0x09d0021c getActiveProfileIDTrace=0x09d00204 getMaxEntriesTrace=0x09d001f8 importEntryTrace=0x09d00210 informationIncomingVCardsTrace=0x09d00228 onMcdRuleListUpdateTrace=0x09d00180 openExportFileTrace=0x09d001a4 readVcfFileNamesTrace=0x09d00234 reportAccessRightsTrace=0x09d00174 requestExportVCardTrace=0x09d001bc requestImportVCardTrace=0x09d001c8 requestSpellerAddCharsTrace=0x09d001e0 requestSpellerRemoveCharTrace=0x09d001d4 requestStartSpellerTrace=0x09d001ec requestStartViewTrace=0x09d00240 requestViewWindowTrace=0x09d00198 */
#include "CHBTraceInfo.h"

extern const char requestStartViewTraceName[] __asm__("s_09690da8");
extern const char readVcfFileNamesTraceName[] __asm__("s_09690df8");
extern const char informationIncomingVCardsTraceName[] __asm__("s_09690e48");
extern const char getActiveLocStorageTraceName[] __asm__("s_09690ea0");
extern const char importEntryTraceName[] __asm__("s_09690ef4");
extern const char getActiveProfileIDTraceName[] __asm__("s_09690f40");
extern const char getMaxEntriesTraceName[] __asm__("s_09690f94");
extern const char requestStartSpellerTraceName[] __asm__("s_09690fe0");
extern const char requestSpellerAddCharsTraceName[] __asm__("s_09691034");
extern const char requestSpellerRemoveCharTraceName[] __asm__("s_0969108c");
extern const char requestImportVCardTraceName[] __asm__("s_096910e4");
extern const char requestExportVCardTraceName[] __asm__("s_09691138");
extern const char exportNextEntryTraceName[] __asm__("s_0969118c");
extern const char openExportFileTraceName[] __asm__("s_096911dc");
extern const char requestViewWindowTraceName[] __asm__("s_0969122c");
extern const char exportFirstEntryTraceName[] __asm__("s_0969127c");
extern const char onMcdRuleListUpdateTraceName[] __asm__("s_096912cc");
extern const char reportAccessRightsTraceName[] __asm__("s_09691320");
extern const char finalizeImportVCartResultTraceName[] __asm__("s_09691374");
extern const char finalizeViewResultTraceName[] __asm__("s_096913cc");
extern const char finalizeSpellerResultTraceName[] __asm__("s_09691420");
extern const char finalizeExportVCardResultTraceName[] __asm__("s_09691474");

CHBTraceInfo requestStartViewTrace(requestStartViewTraceName);
CHBTraceInfo readVcfFileNamesTrace(readVcfFileNamesTraceName);
CHBTraceInfo informationIncomingVCardsTrace(informationIncomingVCardsTraceName);
CHBTraceInfo getActiveLocStorageTrace(getActiveLocStorageTraceName);
CHBTraceInfo importEntryTrace(importEntryTraceName);
CHBTraceInfo getActiveProfileIDTrace(getActiveProfileIDTraceName);
CHBTraceInfo getMaxEntriesTrace(getMaxEntriesTraceName);
CHBTraceInfo requestStartSpellerTrace(requestStartSpellerTraceName);
CHBTraceInfo requestSpellerAddCharsTrace(requestSpellerAddCharsTraceName);
CHBTraceInfo requestSpellerRemoveCharTrace(requestSpellerRemoveCharTraceName);
CHBTraceInfo requestImportVCardTrace(requestImportVCardTraceName);
CHBTraceInfo requestExportVCardTrace(requestExportVCardTraceName);
CHBTraceInfo exportNextEntryTrace(exportNextEntryTraceName);
CHBTraceInfo openExportFileTrace(openExportFileTraceName);
CHBTraceInfo requestViewWindowTrace(requestViewWindowTraceName);
CHBTraceInfo exportFirstEntryTrace(exportFirstEntryTraceName);
CHBTraceInfo onMcdRuleListUpdateTrace(onMcdRuleListUpdateTraceName);
CHBTraceInfo reportAccessRightsTrace(reportAccessRightsTraceName);
CHBTraceInfo finalizeImportVCartResultTrace(finalizeImportVCartResultTraceName);
CHBTraceInfo finalizeViewResultTrace(finalizeViewResultTraceName);
CHBTraceInfo finalizeSpellerResultTrace(finalizeSpellerResultTraceName);
CHBTraceInfo finalizeExportVCardResultTrace(finalizeExportVCardResultTraceName);
