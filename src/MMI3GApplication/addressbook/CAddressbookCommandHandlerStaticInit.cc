/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cmdInsertEntryTrace=0x08884d38 _GLOBAL__I_cmdInsertEntryTrace=0x08884d1c _Z41__static_initialization_and_destruction_0ii=0x08884b7c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 calcHashcodeTrace=0x09cff660 cmdDeleteAllProfileVoiceTagsTrace=0x09cff66c cmdDeleteAllTrace=0x09cff690 cmdDeleteAllVoiceTagsTrace=0x09cff678 cmdDeleteEntryTrace=0x09cff69c cmdDeleteVoiceTagsTrace=0x09cff684 cmdGetEntryTrace=0x09cff6b4 cmdInsertEntryTrace=0x09cff6c0 cmdUpdateEntryTrace=0x09cff6a8 */
#include "CHBTraceInfo.h"

extern const char cmdInsertEntryTraceName[] __asm__("s_096837c8");
extern const char cmdGetEntryTraceName[] __asm__("s_09683818");
extern const char cmdUpdateEntryTraceName[] __asm__("s_09683864");
extern const char cmdDeleteEntryTraceName[] __asm__("s_096838b4");
extern const char cmdDeleteAllTraceName[] __asm__("s_09683904");
extern const char cmdDeleteVoiceTagsTraceName[] __asm__("s_09683954");
extern const char cmdDeleteAllVoiceTagsTraceName[] __asm__("s_096839a8");
extern const char cmdDeleteAllProfileVoiceTagsTraceName[] __asm__("s_09683a00");
extern const char calcHashcodeTraceName[] __asm__("s_09683a60");

CHBTraceInfo cmdInsertEntryTrace(cmdInsertEntryTraceName);
CHBTraceInfo cmdGetEntryTrace(cmdGetEntryTraceName);
CHBTraceInfo cmdUpdateEntryTrace(cmdUpdateEntryTraceName);
CHBTraceInfo cmdDeleteEntryTrace(cmdDeleteEntryTraceName);
CHBTraceInfo cmdDeleteAllTrace(cmdDeleteAllTraceName);
CHBTraceInfo cmdDeleteVoiceTagsTrace(cmdDeleteVoiceTagsTraceName);
CHBTraceInfo cmdDeleteAllVoiceTagsTrace(cmdDeleteAllVoiceTagsTraceName);
CHBTraceInfo cmdDeleteAllProfileVoiceTagsTrace(cmdDeleteAllProfileVoiceTagsTraceName);
CHBTraceInfo calcHashcodeTrace(calcHashcodeTraceName);
