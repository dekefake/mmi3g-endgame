/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
#include "encode_audio_base.h"

struct CEncodeAudioSbcDsp : CDspEncodeAudioBase {
    CEncodeAudioSbcDsp();
    virtual ~CEncodeAudioSbcDsp();
};


__asm__(".set _ZN19CDspEncodeAudioBaseC2EPKcS1_, FUN_0818f940");
__asm__(".global FUN_080db2a0\n.set FUN_080db2a0, _ZN18CEncodeAudioSbcDspC2Ev");
__asm__(".global FUN_080db380\n.set FUN_080db380, _ZN18CEncodeAudioSbcDspC1Ev");

CEncodeAudioSbcDsp::CEncodeAudioSbcDsp() : CDspEncodeAudioBase("SbcEncoder", "SBCENC")
{
}
