/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readRingSpeicherTrace=0x081efe90 _GLOBAL__I_readRingSpeicherTrace=0x081efe74 _Z41__static_initialization_and_destruction_0ii=0x081efcec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 getRGNavCoreStrTrace=0x09a7689c navCoreRingSpeicher=0x09a7688c readRG_CurrentPositionInfoTrace=0x09a768d8 readRG_ManeuverDescriptionListTrace=0x09a768a8 readRG_NextPositionInfoTrace=0x09a768b4 readRG_NextTurnToInfoTrace=0x09a768c0 readRG_TurnToInfoTrace=0x09a768cc readRingSpeicherTrace=0x09a768e4 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int ( *)(), int ( *)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

extern const char readRingSpeicherTraceName[] __asm__("s_09414bcc");
extern const char readRG_CurrentPositionInfoTraceName[] __asm__("s_09414c14");
extern const char readRG_TurnToInfoTraceName[] __asm__("s_09414c68");
extern const char readRG_NextTurnToInfoTraceName[] __asm__("s_09414cb0");
extern const char readRG_NextPositionInfoTraceName[] __asm__("s_09414cfc");
extern const char readRG_ManeuverDescriptionListTraceName[] __asm__("s_09414d4c");
extern const char getRGNavCoreStrTraceName[] __asm__("s_09414da4");
int callback() __asm__("FUN_081fcbac");

CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readRG_CurrentPositionInfoTrace(readRG_CurrentPositionInfoTraceName);
CHBTraceInfo readRG_TurnToInfoTrace(readRG_TurnToInfoTraceName);
CHBTraceInfo readRG_NextTurnToInfoTrace(readRG_NextTurnToInfoTraceName);
CHBTraceInfo readRG_NextPositionInfoTrace(readRG_NextPositionInfoTraceName);
CHBTraceInfo readRG_ManeuverDescriptionListTrace(readRG_ManeuverDescriptionListTraceName);
CHBTraceInfo getRGNavCoreStrTrace(getRGNavCoreStrTraceName);
CNavCoreRingSpeicher navCoreRingSpeicher(0, callback);
