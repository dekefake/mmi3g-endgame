/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface
#include "CHBTrace.h"

extern const CHBTraceInfo traceAudioHandler __asm__("d_09d76b4c");

class CGTelAudioHandler {
public:
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37();

    void onEvent0() __asm__("FUN_08f7effc");
    void onEvent1() __asm__("FUN_08f7f04c");

    char m_pad4[224];
    int m_228;
    char m_pad232[36];
    int m_268;
};

void CGTelAudioHandler::onEvent0()
{
    CHBTrace trace(&traceAudioHandler);
    if (m_228 == 1)
        vf37();
    m_268 = 1;
}

void CGTelAudioHandler::onEvent1()
{
    CHBTrace trace(&traceAudioHandler);
    if (m_228 == 1)
        vf37();
    m_268 = 1;
    vf29();
}
