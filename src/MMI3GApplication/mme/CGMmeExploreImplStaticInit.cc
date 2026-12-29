/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestExploreTrace=0x083f2cb4 _GLOBAL__I_requestExploreTrace=0x083f2c98 _Z41__static_initialization_and_destruction_0ii=0x083f29d4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 _ZN45CMmeTrackInfoSGMmeExploreNotificationListenerC1Ev=0x083f2634 _ZN45CMmeTrackInfoSGMmeExploreNotificationListenerD1Ev=0x083f2658 enterCommand=0x09cdac70 getEntriesCommand=0x09cdac24 indexParameter=0x09cdac40 lengthParameter=0x09cdabf4 metadataParameter=0x09cdabe4 mmeTrackInfoSGMmeExploreNotificationListener=0x09cdacb8 requestExploreTrace=0x09cdacd4 responseExploreTrace=0x09cdacc8 sessionIDParameter=0x09cdac60 sessionIDParameter2=0x09cdac14 startCommand=0x09cdac9c startParameter=0x09cdac04 valueParameter=0x09cdac8c valueParameter2=0x09cdac50 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

class CMmeTrackInfoSGMmeExploreNotificationListener {
public:
    CMmeTrackInfoSGMmeExploreNotificationListener();
    ~CMmeTrackInfoSGMmeExploreNotificationListener();

private:
    int m_data[4];
};

extern const char requestExploreTraceName[] __asm__("s_09502244");
extern const char responseExploreTraceName[] __asm__("s_0950227c");
CHBTraceCommandHandler startHandler __asm__("FUN_083f26b4");
extern const char startCommandName[] __asm__("s_095022b8");
extern const char startCommandHelp[] __asm__("s_095022d4");
extern const char valueName[] __asm__("s_09502310");
CHBTraceCommandHandler enterHandler __asm__("FUN_083f274c");
extern const char enterCommandName[] __asm__("s_09502318");
extern const char enterCommandHelp[] __asm__("s_09502334");
extern const char sessionIDName[] __asm__("s_09502354");
extern const char valueName2[] __asm__("s_09502360");
extern const char indexName[] __asm__("s_09502368");
CHBTraceCommandHandler getEntriesHandler __asm__("FUN_083f281c");
extern const char getEntriesCommandName[] __asm__("s_09502370");
extern const char getEntriesCommandHelp[] __asm__("s_09502390");
extern const char startName[] __asm__("s_095023a4");
extern const char lengthName[] __asm__("s_095023ac");
extern const char metadataName[] __asm__("s_095023b4");

CHBTraceInfo requestExploreTrace(requestExploreTraceName);
CHBTraceInfo responseExploreTrace(responseExploreTraceName);
CMmeTrackInfoSGMmeExploreNotificationListener mmeTrackInfoSGMmeExploreNotificationListener;
CHBTraceCommand startCommand(startHandler, startCommandName, startCommandHelp);
CHBTraceCommandParameter valueParameter(startCommand, valueName, 1);
CHBTraceCommand enterCommand(enterHandler, enterCommandName, enterCommandHelp);
CHBTraceCommandParameter sessionIDParameter(enterCommand, sessionIDName, 1);
CHBTraceCommandParameter valueParameter2(enterCommand, valueName2, 2);
CHBTraceCommandParameter indexParameter(enterCommand, indexName, 1);
CHBTraceCommand getEntriesCommand(getEntriesHandler, getEntriesCommandName, getEntriesCommandHelp);
CHBTraceCommandParameter sessionIDParameter2(getEntriesCommand, sessionIDName, 1);
CHBTraceCommandParameter startParameter(getEntriesCommand, startName, 1);
CHBTraceCommandParameter lengthParameter(getEntriesCommand, lengthName, 1);
CHBTraceCommandParameter metadataParameter(getEntriesCommand, metadataName, 1);
