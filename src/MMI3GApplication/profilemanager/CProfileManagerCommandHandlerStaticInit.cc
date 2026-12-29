/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cmdCreateLOCstorageTrace=0x0889ad08 _GLOBAL__I_cmdCreateLOCstorageTrace=0x0889acec _Z41__static_initialization_and_destruction_0ii=0x0889a9a0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ansCompleteDbStartupTrace=0x09cffe5c ansRebuildOrderTrace=0x09cffe44 ansSetViewTrace=0x09cffe80 ansTidyOutStoragesTrace=0x09cffe68 cmdCompleteDbStartupTrace=0x09cffe50 cmdCreateLOCstorageTrace=0x09cfff1c cmdCreateMEstorageTrace=0x09cfff10 cmdCreateProfileTrace=0x09cffef8 cmdCreateSIMstorageTrace=0x09cfff04 cmdDeleteAllProfilesTrace=0x09cffed4 cmdDeleteProfileTrace=0x09cffee0 cmdInsertPhoneDataTrace=0x09cffe98 cmdMoveHomeProfileTrace=0x09cffe8c cmdRebuildOrderTrace=0x09cffe38 cmdSavePinTrace=0x09cffea4 cmdSetNameTrace=0x09cffebc cmdSetPinTrace=0x09cffeb0 cmdSetViewTrace=0x09cffec8 cmdTidyOutStoragesTrace=0x09cffe74 cmdUpdateProfileTrace=0x09cffeec */
#include "CHBTraceInfo.h"

extern const char cmdCreateLOCstorageTraceName[] __asm__("s_0968db40");
extern const char cmdCreateMEstorageTraceName[] __asm__("s_0968db9c");
extern const char cmdCreateSIMstorageTraceName[] __asm__("s_0968dbf8");
extern const char cmdCreateProfileTraceName[] __asm__("s_0968dc54");
extern const char cmdUpdateProfileTraceName[] __asm__("s_0968dcac");
extern const char cmdDeleteProfileTraceName[] __asm__("s_0968dd04");
extern const char cmdDeleteAllProfilesTraceName[] __asm__("s_0968dd5c");
extern const char cmdSetViewTraceName[] __asm__("s_0968ddb8");
extern const char cmdSetNameTraceName[] __asm__("s_0968de0c");
extern const char cmdSetPinTraceName[] __asm__("s_0968de60");
extern const char cmdSavePinTraceName[] __asm__("s_0968deb0");
extern const char cmdInsertPhoneDataTraceName[] __asm__("s_0968df04");
extern const char cmdMoveHomeProfileTraceName[] __asm__("s_0968df60");
extern const char ansSetViewTraceName[] __asm__("s_0968dfbc");
extern const char cmdTidyOutStoragesTraceName[] __asm__("s_0968e010");
extern const char ansTidyOutStoragesTraceName[] __asm__("s_0968e06c");
extern const char ansCompleteDbStartupTraceName[] __asm__("s_0968e0c8");
extern const char cmdCompleteDbStartupTraceName[] __asm__("s_0968e124");
extern const char ansRebuildOrderTraceName[] __asm__("s_0968e180");
extern const char cmdRebuildOrderTraceName[] __asm__("s_0968e1d8");

CHBTraceInfo cmdCreateLOCstorageTrace(cmdCreateLOCstorageTraceName);
CHBTraceInfo cmdCreateMEstorageTrace(cmdCreateMEstorageTraceName);
CHBTraceInfo cmdCreateSIMstorageTrace(cmdCreateSIMstorageTraceName);
CHBTraceInfo cmdCreateProfileTrace(cmdCreateProfileTraceName);
CHBTraceInfo cmdUpdateProfileTrace(cmdUpdateProfileTraceName);
CHBTraceInfo cmdDeleteProfileTrace(cmdDeleteProfileTraceName);
CHBTraceInfo cmdDeleteAllProfilesTrace(cmdDeleteAllProfilesTraceName);
CHBTraceInfo cmdSetViewTrace(cmdSetViewTraceName);
CHBTraceInfo cmdSetNameTrace(cmdSetNameTraceName);
CHBTraceInfo cmdSetPinTrace(cmdSetPinTraceName);
CHBTraceInfo cmdSavePinTrace(cmdSavePinTraceName);
CHBTraceInfo cmdInsertPhoneDataTrace(cmdInsertPhoneDataTraceName);
CHBTraceInfo cmdMoveHomeProfileTrace(cmdMoveHomeProfileTraceName);
CHBTraceInfo ansSetViewTrace(ansSetViewTraceName);
CHBTraceInfo cmdTidyOutStoragesTrace(cmdTidyOutStoragesTraceName);
CHBTraceInfo ansTidyOutStoragesTrace(ansTidyOutStoragesTraceName);
CHBTraceInfo ansCompleteDbStartupTrace(ansCompleteDbStartupTraceName);
CHBTraceInfo cmdCompleteDbStartupTrace(cmdCompleteDbStartupTraceName);
CHBTraceInfo ansRebuildOrderTrace(ansRebuildOrderTraceName);
CHBTraceInfo cmdRebuildOrderTrace(cmdRebuildOrderTraceName);
