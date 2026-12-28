/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
#include "media_audio_base.h"

struct CMediaAudioCddaDsp : CDspMediaAudioBase {
    CMediaAudioCddaDsp();
    virtual ~CMediaAudioCddaDsp();
};

extern const char cdda_name[] __asm__("s_082ac73c");
extern const char cdda_tag[] __asm__("d_082ac748");

__asm__(".set _ZN18CDspMediaAudioBaseC2EPKcS1_, FUN_0818c6a0");
__asm__(".global FUN_080d9760\n.set FUN_080d9760, _ZN18CMediaAudioCddaDspC2Ev");
__asm__(".global FUN_080d9860\n.set FUN_080d9860, _ZN18CMediaAudioCddaDspC1Ev");

CMediaAudioCddaDsp::CMediaAudioCddaDsp() : CDspMediaAudioBase(cdda_name, cdda_tag)
{
}
