/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08493f3c _GLOBAL__I_constructorTrace=0x08493f20 _Z41__static_initialization_and_destruction_0ii=0x08493be0 _ZN11SRequestMapC1Ev=0x08492d54 _ZN11SRequestMapD1Ev=0x08492d78 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 calculateHashcodeCommand=0x09cdd164 cb_contextParameter=0x09cdd118 cb_field10Parameter=0x09cdd078 cb_field1Parameter=0x09cdd108 cb_field2Parameter=0x09cdd0f8 cb_field3Parameter=0x09cdd0e8 cb_field4Parameter=0x09cdd0d8 cb_field5Parameter=0x09cdd0c8 cb_field6Parameter=0x09cdd0b8 cb_field7Parameter=0x09cdd0a8 cb_field8Parameter=0x09cdd098 cb_field9Parameter=0x09cdd088 cb_hashcodeParameter=0x09cdd128 cb_objIDParameter=0x09cdd154 constructorTrace=0x09cdd180 requestMap1=0x09cdd068 sectionCalcOfHashcodeCommand=0x09cdd138 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

class SRequestMap {
public:
    SRequestMap();
    ~SRequestMap();

private:
    int m_data[4];
};

extern const char constructorTraceName[] __asm__("s_09524698");
CHBTraceCommandHandler calculateHashcodeHandler __asm__("FUN_08492dd4");
extern const char calculateHashcodeCommandName[] __asm__("s_095246ec");
extern const char calculateHashcodeCommandHelp[] __asm__("s_09524710");
extern const char cb_objIDName[] __asm__("s_0952472c");
CHBTraceCommandHandler sectionCalcOfHashcodeHandler __asm__("FUN_08493888");
extern const char sectionCalcOfHashcodeCommandName[] __asm__("s_09524738");
extern const char sectionCalcOfHashcodeCommandHelp[] __asm__("s_09524760");
extern const char cb_hashcodeName[] __asm__("s_095247bc");
extern const char cb_contextName[] __asm__("s_095247c8");
extern const char cb_field1Name[] __asm__("s_095247d4");
extern const char cb_field2Name[] __asm__("s_095247e0");
extern const char cb_field3Name[] __asm__("s_095247ec");
extern const char cb_field4Name[] __asm__("s_095247f8");
extern const char cb_field5Name[] __asm__("s_09524804");
extern const char cb_field6Name[] __asm__("s_09524810");
extern const char cb_field7Name[] __asm__("s_0952481c");
extern const char cb_field8Name[] __asm__("s_09524828");
extern const char cb_field9Name[] __asm__("s_09524834");
extern const char cb_field10Name[] __asm__("s_09524840");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceCommand calculateHashcodeCommand(calculateHashcodeHandler, calculateHashcodeCommandName, calculateHashcodeCommandHelp);
CHBTraceCommandParameter cb_objIDParameter(calculateHashcodeCommand, cb_objIDName, 1);
CHBTraceCommand sectionCalcOfHashcodeCommand(sectionCalcOfHashcodeHandler, sectionCalcOfHashcodeCommandName, sectionCalcOfHashcodeCommandHelp);
CHBTraceCommandParameter cb_hashcodeParameter(sectionCalcOfHashcodeCommand, cb_hashcodeName, 1);
CHBTraceCommandParameter cb_contextParameter(sectionCalcOfHashcodeCommand, cb_contextName, 1);
CHBTraceCommandParameter cb_field1Parameter(sectionCalcOfHashcodeCommand, cb_field1Name, 2);
CHBTraceCommandParameter cb_field2Parameter(sectionCalcOfHashcodeCommand, cb_field2Name, 2);
CHBTraceCommandParameter cb_field3Parameter(sectionCalcOfHashcodeCommand, cb_field3Name, 2);
CHBTraceCommandParameter cb_field4Parameter(sectionCalcOfHashcodeCommand, cb_field4Name, 2);
CHBTraceCommandParameter cb_field5Parameter(sectionCalcOfHashcodeCommand, cb_field5Name, 2);
CHBTraceCommandParameter cb_field6Parameter(sectionCalcOfHashcodeCommand, cb_field6Name, 2);
CHBTraceCommandParameter cb_field7Parameter(sectionCalcOfHashcodeCommand, cb_field7Name, 2);
CHBTraceCommandParameter cb_field8Parameter(sectionCalcOfHashcodeCommand, cb_field8Name, 2);
CHBTraceCommandParameter cb_field9Parameter(sectionCalcOfHashcodeCommand, cb_field9Name, 2);
CHBTraceCommandParameter cb_field10Parameter(sectionCalcOfHashcodeCommand, cb_field10Name, 2);
SRequestMap requestMap1;
