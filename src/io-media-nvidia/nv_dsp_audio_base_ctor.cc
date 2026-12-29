/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce= -lsda=_ZN15INvRefCountImplD1Ev=0837ce48,_ZN15INvRefCountImplD0Ev=0837ce4e,_ZN15CMediaAudioBaseD1Ev=0837ce54,_ZN15CMediaAudioBaseD0Ev=0837ce62,_ZN18CDspMediaAudioBaseC2EPKcS1_=0837ce70,_ZN18CDspMediaAudioBaseC1EPKcS1_=0837ce8a -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
/* asmtree-syms: fprintf=0x0804557c _Stderr=0x08380678 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
#include <pthread.h>
#pragma weak pthread_create
static inline int fr_gthr_() { return &pthread_create != 0; }
#define __gthread_active_p(x) fr_gthr_##x()
#include <string>

extern const char nv_rc_expr[] __asm__("nvdec_base_open_rc_expr");
extern const char nv_rc_fmt[] __asm__("nvdec_base_open_assert_fmt");
extern const char nv_rc_file[] __asm__("nvdec_base_open_rc_file");
#define NV_EMIT_BASE_DTORS
#include "dsp_media_audio_base.h"

extern const char s_wait[] __asm__("nvdec_base_open_waitforcommand");
extern const char s_open[] __asm__("nvdec_base_open_open");
extern const char s_close[] __asm__("nvdec_base_open_close");
extern const char s_abort[] __asm__("nvdec_base_open_abort");
#define s_end ((const char *)0x082b8dc4)
extern const char s_configure[] __asm__("nvdec_base_open_configure");
extern const char s_decode[] __asm__("nvdec_base_open_decode");
extern const char s_set_conf[] __asm__("nvdec_base_open_setaudioconf");
extern const char s_empty[] __asm__("nvdec_base_open_empty");

static inline bool NV_SUCCEEDED(int r) { return r >= 0; }

__asm__(".set _ZN15CMediaAudioBaseC2Ev, FUN_080ded40");
__asm__(".set _ZN6CMediaD2Ev, FUN_080e0c80");
__asm__(".set _ZN8CBuffersD2Ev, FUN_08105f40");
__asm__(".set _ZN8CNvEventD1Ev, FUN_081659a0");
__asm__(".global FUN_0818c6a0\n.set FUN_0818c6a0, _ZN18CDspMediaAudioBaseC2EPKcS1_");
__asm__(".global FUN_0818cd80\n.set FUN_0818cd80, _ZN18CDspMediaAudioBaseC1EPKcS1_");

CDspMediaAudioBase::CDspMediaAudioBase(const char *name, const char *tag)
    : m_name(name ? name : s_empty), m_tag(tag ? tag : s_empty), m_a(0), m_b(0), m_prof(nv_profiler()), m_id(-1)
{
    if (m_prof) {
        if (NV_SUCCEEDED(m_prof->Create(m_name.c_str(), &m_id))) {
            m_prof->SetCount(m_id, 8);
            m_prof->SetName(m_id, 0, s_wait);
            m_prof->SetName(m_id, 1, s_open);
            m_prof->SetName(m_id, 2, s_close);
            m_prof->SetName(m_id, 3, s_abort);
            m_prof->SetName(m_id, 4, s_end);
            m_prof->SetName(m_id, 5, s_configure);
            m_prof->SetName(m_id, 6, s_decode);
            m_prof->SetName(m_id, 7, s_set_conf);
            m_prof->Enable(m_id, 0);
        }
    }
}
