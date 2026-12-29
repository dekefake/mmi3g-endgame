/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -linkonce= -lsda=_ZN15INvRefCountImplD1Ev=0837b3b0:4,_ZN15INvRefCountImplD0Ev=0837b3b6,_ZN10CFileAudioC2Ev=0837b3bc,_ZN10CFileAudioC1Ev=0837b3d8 -nopad -nostdinc -D__GNUC__=3 -D__GNUC_MINOR__=3 -D__LANGUAGE_C -D_LANGUAGE_C -D__QNX__ -D__QNXNTO__ -D__unix__ -D__unix -D__ELF__ -D__SH__ -D__SH4__ -D__sh__ -D__LITTLEENDIAN__ -I.cache/qnx-target/usr/include/c++/3.3.5 -I.cache/qnx-target/usr/include/c++/3.3.5/sh-unknown-nto-qnx6.3.0 -I.cache/qnx-target/usr/include */
/* asmtree-syms: fprintf=0x0804557c sprintf=0x08045aec _Stderr=0x08380678 __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 __cxa_call_unexpected=0x08045228 pthread_mutex_lock=0x08045c48 pthread_mutex_unlock=0x08045a5c _ZN9__gnu_cxx17_Atomic_add_mutexE=0x083806c8 pthread_create=0x08045090 _ZNSs4_Rep10_M_destroyERKSaIcE=0x08045da4 _ZNSs20_S_empty_rep_storageE=0x083805e8 _ZNSs4_Rep11_S_terminalE=0x08380540 */
#include <pthread.h>
#pragma weak pthread_create
static inline int fa_gthr_() { return &pthread_create != 0; }
#define __gthread_active_p(x) fa_gthr_##x()
#include <string>
#include <stdio.h>

extern const char nv_rc_expr[] __asm__("nv_file_audio_open_rc_expr");
extern const char nv_rc_fmt[] __asm__("nv_file_audio_open_assert_fmt");
extern const char nv_rc_file[] __asm__("nv_file_audio_open_rc_file");
#define NV_EMIT_REFCOUNT_DTOR
#include "nv_demux_base.h"
#include "nv_file_audio_class.h"

struct fa_ctor_rc : INvRefCountImpl { int AddRef() { return 0; } int Release() { return 0; } };
template <class T> void fa_ctor_rc_fn(void *p) { new (p) T; }
template void fa_ctor_rc_fn<fa_ctor_rc>(void *);

extern const char s_fa_name[] __asm__("nv_file_audio_open_fileaudio");
extern const char s_fa_open[] __asm__("nv_file_audio_open_open");
extern const char s_fa_close[] __asm__("nv_file_audio_open_close");
extern const char s_fa_set_audio_conf[] __asm__("nv_file_audio_open_setaudioconf");
extern const char s_fa_configure[] __asm__("nv_file_audio_open_configure");
extern const char s_fa_get_info[] __asm__("nv_file_audio_open_getinfo");
extern const char s_fa_play_start[] __asm__("nv_file_audio_open_playstart");
extern const char s_fa_play_stop[] __asm__("nv_file_audio_open_playstop");
extern const char s_fa_set_speed[] __asm__("nv_file_audio_open_setspeed");
extern const char s_fa_set_position[] __asm__("nv_file_audio_open_setposition");
extern const char s_fa_wait[] __asm__("nv_file_audio_open_waitforcommand");

INvProfiler *nv_profiler() __asm__("FUN_080bde80");
int NvAvSyncCreate(INvAvSync **p) __asm__("FUN_08179f40");

static inline bool NV_SUCCEEDED(int r) { return r >= 0; }

__asm__(".set _ZN6CDemuxC1Ev, FUN_08105880");
__asm__(".set _ZN6CDemuxD1Ev, FUN_081058e0");
__asm__(".set _ZN11CMediaAudioC1Ev, FUN_080e0400");
__asm__(".set _ZN11CMediaAudioD1Ev, FUN_080e0460");
__asm__(".set _ZN11CMediaAudio4ConfC1Ev, FUN_080e0280");
__asm__(".global FUN_080cada0\n.set FUN_080cada0, _ZN10CFileAudioC2Ev");
__asm__(".global FUN_080cb400\n.set FUN_080cb400, _ZN10CFileAudioC1Ev");

CFileAudio::CFileAudio()
    : m_running(0), m_pts(0x7fffffffffffffffLL), m_speed(1.0f), m_prof(nv_profiler()), m_id(-1)
{
    char name[128];
    sprintf(name, s_fa_name, this);
    if (m_prof) {
        if (NV_SUCCEEDED(m_prof->Create(name, &m_id))) {
            m_prof->SetCount(m_id, 10);
            m_prof->SetName(m_id, 0, s_fa_open);
            m_prof->SetName(m_id, 1, s_fa_close);
            m_prof->SetName(m_id, 2, s_fa_set_audio_conf);
            m_prof->SetName(m_id, 3, s_fa_configure);
            m_prof->SetName(m_id, 4, s_fa_get_info);
            m_prof->SetName(m_id, 5, s_fa_play_start);
            m_prof->SetName(m_id, 6, s_fa_play_stop);
            m_prof->SetName(m_id, 7, s_fa_set_speed);
            m_prof->SetName(m_id, 8, s_fa_set_position);
            m_prof->SetName(m_id, 9, s_fa_wait);
            m_prof->Enable(m_id, 9);
        }
    }
    NvAvSyncCreate(&m_clock);
}
