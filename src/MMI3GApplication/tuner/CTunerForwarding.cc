/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CTVTunerPresCtrl;

class CTVTunerPresCtrl {
public:
    int convertAudio(const unsigned char *audio) __asm__("FUN_089b5e20");
    int convertGenre(const unsigned char &genre) __asm__("FUN_089b61bc");
    int convertSeverity(const int &severity) __asm__("FUN_089b61f4");
    int convertCategory(const int &category) __asm__("FUN_089b62b4");
};

extern CHBTraceInfo traceTVTunerPresCtrl3 __asm__("d_09d086e8");
extern CHBTraceInfo traceTVTunerPresCtrl2 __asm__("d_09d08700");
extern CHBTraceInfo traceTVTunerPresCtrl __asm__("d_09d0870c");
extern CHBTraceInfo traceConvB __asm__("d_09d08760");

int CTVTunerPresCtrl::convertAudio(const unsigned char *audio)
{
    CHBTrace trace(&traceConvB);
    return *audio;
}

int CTVTunerPresCtrl::convertGenre(const unsigned char &genre)
{
    CHBTrace trace(&traceTVTunerPresCtrl);
    return genre;
}

int CTVTunerPresCtrl::convertSeverity(const int &severity)
{
    CHBTrace trace(&traceTVTunerPresCtrl2);
    return severity;
}

int CTVTunerPresCtrl::convertCategory(const int &category)
{
    CHBTrace trace(&traceTVTunerPresCtrl3);
    return category;
}
