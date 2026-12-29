/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_generateIDTrace=0x0878c3dc _GLOBAL__I_generateIDTrace=0x0878c3c0 _Z41__static_initialization_and_destruction_0ii=0x0878c264 _ZN10SMmeRecordC1Ev=0x0878bc60 _ZN10SMmeRecordD1Ev=0x0878c23c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 generateIDTrace=0x09cf8ab8 getIDInfoTrace=0x09cf8aac instNumberParameter=0x09cf8a74 printIDAllocTableCommand=0x09cf8a84 printIDAllocationTableTrace=0x09cf8aa0 sMmeRecord=0x09cf8a64 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

class SMmeRecord {
public:
    SMmeRecord();
    ~SMmeRecord();

private:
    int m_data[4];
};

extern const char generateIDTraceName[] __asm__("s_095f4fbc");
extern const char getIDInfoTraceName[] __asm__("s_095f5000");
extern const char printIDAllocationTableTraceName[] __asm__("s_095f5044");
CHBTraceCommandHandler printIDAllocTableHandler __asm__("FUN_0878bf20");
extern const char printIDAllocTableCommandName[] __asm__("s_095f5094");
extern const char printIDAllocTableCommandHelp[] __asm__("s_095f50bc");
extern const char instNumberName[] __asm__("s_095f50d4");

CHBTraceInfo generateIDTrace(generateIDTraceName);
CHBTraceInfo getIDInfoTrace(getIDInfoTraceName);
CHBTraceInfo printIDAllocationTableTrace(printIDAllocationTableTraceName);
SMmeRecord sMmeRecord;
CHBTraceCommand printIDAllocTableCommand(printIDAllocTableHandler, printIDAllocTableCommandName, printIDAllocTableCommandHelp);
CHBTraceCommandParameter instNumberParameter(printIDAllocTableCommand, instNumberName, 1);
