/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CMixer.h"
extern const CHBTraceInfo tiX __asm__("d_09cd90f4");
extern const CHBTraceInfo tiY __asm__("d_09cd90ac");
extern const CHBTraceInfo tiZ __asm__("d_09cd90bc");
extern const char m08364624[] __asm__("s_0949412c");
extern const char m08364694[] __asm__("s_09494178");
extern const char m08364768[] __asm__("s_0949422c");
extern const char m0836347c[] __asm__("s_09493dcc");
extern const char m08363774[] __asm__("s_09493e88");

class CMixerCtrl {
public:
    void f08364624(int value) __asm__("FUN_08364624");
    void f08364694(int value) __asm__("FUN_08364694");
    void f08364768(int value) __asm__("FUN_08364768");

private:
    char m_0[0x27c];
    CMixer *m_mixer;
};

class CMixerDevCtrl {
public:
    void f0836347c(int value) __asm__("FUN_0836347c");
    void f08363774(int value) __asm__("FUN_08363774");

private:
    struct Mixers {
        char m_0[20];
        CMixer *m_20;
        CMixer *m_24;
    };

    char m_0[124];
    Mixers m_mixers;
};

void CMixerCtrl::f08364624(int value)
{
    CHBTrace trace(&tiX);
    if (m_mixer->m_attributes.m_validity.attribute(0))
        m_mixer->m_levels.f08355b68(value);
    else
        trace.warning(m08364624);
}

void CMixerCtrl::f08364694(int value)
{
    CHBTrace trace(&tiX);
    if (m_mixer->m_attributes.m_validity.attribute(2))
        m_mixer->m_levels.f08355a2c(value);
    else
        trace.warning(m08364694);
}

void CMixerCtrl::f08364768(int value)
{
    CHBTrace trace(&tiX);
    if (m_mixer->m_attributes.m_validity.flag80())
        m_mixer->m_levels.f08355678(value);
    else
        trace.warning(m08364768);
}

void CMixerDevCtrl::f0836347c(int value)
{
    CHBTrace trace(&tiY);
    if (m_mixers.m_20->m_attributes.m_validity.attribute(15))
        m_mixers.m_20->m_queue.post(value);
    else
        trace.warning(m0836347c);
}

void CMixerDevCtrl::f08363774(int value)
{
    CHBTrace trace(&tiZ);
    if (m_mixers.m_24->m_attributes.m_validity.attribute(15))
        m_mixers.m_24->m_levels.f083558f0(value);
    else
        trace.warning(m08363774);
}
