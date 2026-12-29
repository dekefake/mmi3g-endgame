/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestPos_PositionDescriptionTrace=0x081e85b4 _GLOBAL__I_requestPos_PositionDescriptionTrace=0x081e8598 _Z41__static_initialization_and_destruction_0ii=0x081e8278 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN20CNavCoreRingSpeicherC1EPFivES1_=0x08e45f30 _ZN20CNavCoreRingSpeicherC1EPFvvES1_=0x08e45f64 _ZN20CNavCoreRingSpeicherD1Ev=0x081b3e64 checkRingSpeicherTrace=0x09a765cc readGPS_RawDataTrace=0x09a765b4 readIS_PositioningStatusTrace=0x09a7659c readMMIRingSpeicherTrace=0x09a76590 readPos_SensorStatusTrace=0x09a765a8 readRingSpeicher=0x09a76570 readRingSpeicher2=0x09a76560 readRingSpeicherTrace=0x09a765c0 requestPos_CarPosDisplayFrequencyTrace=0x09a765d8 requestPos_PositionDescriptionTrace=0x09a765f0 requestPos_VicinityDescriptionTrace=0x09a765e4 writeRingSpeicher=0x09a76580 */
#include "CHBTraceInfo.h"

class CNavCoreRingSpeicher {
public:
    CNavCoreRingSpeicher(int (*read)(), int (*readNext)());
    CNavCoreRingSpeicher(void (*write)(), void (*writeNext)());
    ~CNavCoreRingSpeicher();

private:
    int m_data[4];
};

void writeRing() __asm__("FUN_081fc10c");
void writeRing2() __asm__("FUN_081fc120");
int readRing() __asm__("FUN_081fcc00");
int readRing2() __asm__("FUN_081fcbe4");
int readRing3() __asm__("FUN_081fcb20");
int readRing4() __asm__("FUN_081fcb04");

extern const char requestPos_PositionDescriptionTraceName[] __asm__("s_09411f78");
extern const char requestPos_VicinityDescriptionTraceName[] __asm__("s_09411fcc");
extern const char requestPos_CarPosDisplayFrequencyTraceName[] __asm__("s_09412020");
extern const char checkRingSpeicherTraceName[] __asm__("s_09412078");
extern const char readRingSpeicherTraceName[] __asm__("s_094120c0");
extern const char readGPS_RawDataTraceName[] __asm__("s_09412104");
extern const char readPos_SensorStatusTraceName[] __asm__("s_09412148");
extern const char readIS_PositioningStatusTraceName[] __asm__("s_09412190");
extern const char readMMIRingSpeicherTraceName[] __asm__("s_094121dc");

CHBTraceInfo requestPos_PositionDescriptionTrace(requestPos_PositionDescriptionTraceName);
CHBTraceInfo requestPos_VicinityDescriptionTrace(requestPos_VicinityDescriptionTraceName);
CHBTraceInfo requestPos_CarPosDisplayFrequencyTrace(requestPos_CarPosDisplayFrequencyTraceName);
CHBTraceInfo checkRingSpeicherTrace(checkRingSpeicherTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readGPS_RawDataTrace(readGPS_RawDataTraceName);
CHBTraceInfo readPos_SensorStatusTrace(readPos_SensorStatusTraceName);
CHBTraceInfo readIS_PositioningStatusTrace(readIS_PositioningStatusTraceName);
CHBTraceInfo readMMIRingSpeicherTrace(readMMIRingSpeicherTraceName);
CNavCoreRingSpeicher writeRingSpeicher(writeRing, writeRing2);
CNavCoreRingSpeicher readRingSpeicher(readRing, readRing2);
CNavCoreRingSpeicher readRingSpeicher2(readRing3, readRing4);
