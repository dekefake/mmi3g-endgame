/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestDvdTrace=0x083f55b0 _GLOBAL__I_requestDvdTrace=0x083f5594 _Z41__static_initialization_and_destruction_0ii=0x083f52ac _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CHBTraceCommandC1EPFvvEPKcS3_=0x0807c028 _ZN15CHBTraceCommandD1Ev=0x0807c174 _ZN16CDvdZoneListenerC1Ev=0x083f5058 _ZN16CDvdZoneListenerD1Ev=0x083f507c _ZN24CHBTraceCommandParameterC1ER15CHBTraceCommandPKci=0x0807b720 _ZN24CHBTraceCommandParameterD1Ev=0x0807b794 dvdZoneListener=0x09cdad0c getRegionCodeCommand=0x09cdacf0 notifyErrorTrace=0x09cdadb8 notifyEventTrace=0x09cdadac requestDvdTrace=0x09cdaddc responseDvdTrace=0x09cdada0 setAngleCommand=0x09cdad2c setAudioStreamCommand=0x09cdad84 setSubtitleCommand=0x09cdad58 updateDvdTrace=0x09cdadc4 updatePosTrace=0x09cdadd0 valueParameter=0x09cdad74 valueParameter2=0x09cdad48 valueParameter3=0x09cdad1c valueParameter4=0x09cdace0 */
#include "CHBTraceInfo.h"
#include "CHBTraceCommand.h"

class CDvdZoneListener {
public:
    CDvdZoneListener();
    ~CDvdZoneListener();

private:
    int m_data[4];
};

extern const char requestDvdTraceName[] __asm__("s_095029dc");
extern const char updatePosTraceName[] __asm__("s_09502a0c");
extern const char updateDvdTraceName[] __asm__("s_09502a3c");
extern const char notifyErrorTraceName[] __asm__("s_09502a6c");
extern const char notifyEventTraceName[] __asm__("s_09502aa0");
extern const char responseDvdTraceName[] __asm__("s_09502ad4");
CHBTraceCommandHandler setAudioStreamHandler __asm__("FUN_083f4f38");
extern const char setAudioStreamCommandName[] __asm__("s_09502b08");
extern const char setAudioStreamCommandHelp[] __asm__("s_09502b28");
extern const char valueName[] __asm__("s_09502b48");
CHBTraceCommandHandler setSubtitleHandler __asm__("FUN_083f4f98");
extern const char setSubtitleCommandName[] __asm__("s_09502b4c");
extern const char setSubtitleCommandHelp[] __asm__("s_09502b68");
CHBTraceCommandHandler setAngleHandler __asm__("FUN_083f4ff8");
extern const char setAngleCommandName[] __asm__("s_09502b84");
extern const char setAngleCommandHelp[] __asm__("s_09502b9c");
CHBTraceCommandHandler getRegionCodeHandler __asm__("FUN_083f50d8");
extern const char getRegionCodeCommandName[] __asm__("s_09502bb4");
extern const char getRegionCodeCommandHelp[] __asm__("s_09502bd4");
extern const char valueName2[] __asm__("s_09502bf4");

CHBTraceInfo requestDvdTrace(requestDvdTraceName);
CHBTraceInfo updatePosTrace(updatePosTraceName);
CHBTraceInfo updateDvdTrace(updateDvdTraceName);
CHBTraceInfo notifyErrorTrace(notifyErrorTraceName);
CHBTraceInfo notifyEventTrace(notifyEventTraceName);
CHBTraceInfo responseDvdTrace(responseDvdTraceName);
CHBTraceCommand setAudioStreamCommand(setAudioStreamHandler, setAudioStreamCommandName, setAudioStreamCommandHelp);
CHBTraceCommandParameter valueParameter(setAudioStreamCommand, valueName, 1);
CHBTraceCommand setSubtitleCommand(setSubtitleHandler, setSubtitleCommandName, setSubtitleCommandHelp);
CHBTraceCommandParameter valueParameter2(setSubtitleCommand, valueName, 1);
CHBTraceCommand setAngleCommand(setAngleHandler, setAngleCommandName, setAngleCommandHelp);
CHBTraceCommandParameter valueParameter3(setAngleCommand, valueName, 1);
CDvdZoneListener dvdZoneListener;
CHBTraceCommand getRegionCodeCommand(getRegionCodeHandler, getRegionCodeCommandName, getRegionCodeCommandHelp);
CHBTraceCommandParameter valueParameter4(getRegionCodeCommand, valueName2, 1);
