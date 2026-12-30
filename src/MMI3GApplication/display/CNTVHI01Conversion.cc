/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CNTVHI01Conversion {
public:
    int conversion() __asm__("FUN_08fac950");
    int conversion2() __asm__("FUN_08facd40");

    int m_value;
};

extern const CHBTraceInfo traceConversion __asm__("d_09d78128");
extern const char sNTVHI01ConversionConvertSGTVKeyPanelStatusToMOTV[] __asm__("s_09951260");
extern const char sNTVHI01ConversionConvertSGTVPresetFBlockToMOTVPr[] __asm__("s_09951628");
extern const char sNTVHI01ConversionConvertMOTVPresetFBlockToSGTVPr[] __asm__("s_0995169c");

int convertMOTVPresetFBlockToSGTVPresetFBlock(const unsigned char &presetKeyPanelFBlock) __asm__("FUN_08facd9c");

int CNTVHI01Conversion::conversion()
{
    int result = 0;
    int value = m_value;
    if (value) {
        if (value == 1) {
            result = 1;
        } else {
            CHBTrace trace(&traceConversion);
            trace.info(sNTVHI01ConversionConvertSGTVKeyPanelStatusToMOTV, m_value);
        }
    }
    return result;
}

int CNTVHI01Conversion::conversion2()
{
    int result = 0;
    int value = m_value;
    if (value) {
        if (value == 1) {
            result = 1;
        } else {
            CHBTrace trace(&traceConversion);
            trace.info(sNTVHI01ConversionConvertSGTVPresetFBlockToMOTVPr, m_value);
        }
    }
    return result;
}

int convertMOTVPresetFBlockToSGTVPresetFBlock(const unsigned char &presetKeyPanelFBlock)
{
    int result = 255;
    unsigned char result2 = presetKeyPanelFBlock;
    switch (result2) {
    case 0:
        result = 0;
        break;
    case 1:
        result = 1;
        break;
    default:
        CHBTrace trace(&traceConversion);
        trace.info(sNTVHI01ConversionConvertMOTVPresetFBlockToSGTVPr, presetKeyPanelFBlock);
        break;
    }
    return result;
}
