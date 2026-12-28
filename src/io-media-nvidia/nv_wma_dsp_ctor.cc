/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
#include "media_audio_base.h"

struct CMediaAudioWmaDsp : CDspMediaAudioBase {
    CMediaAudioWmaDsp();
    virtual ~CMediaAudioWmaDsp();
};


__asm__(".set _ZN18CDspMediaAudioBaseC2EPKcS1_, FUN_0818c6a0");
__asm__(".global FUN_080d6600\n.set FUN_080d6600, _ZN17CMediaAudioWmaDspC2Ev");
__asm__(".global FUN_080d6700\n.set FUN_080d6700, _ZN17CMediaAudioWmaDspC1Ev");

CMediaAudioWmaDsp::CMediaAudioWmaDsp() : CDspMediaAudioBase("WmaDecoder", "WMADEC")
{
}
