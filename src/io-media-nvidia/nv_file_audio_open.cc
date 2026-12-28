/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers -fno-regmove -nopad */
/* asmtree-syms: fprintf=0x0804557c _Znaj=0x08044fdc atexit=0x08045b1c __gxx_personality_sj0=0x08045c24 _Unwind_SjLj_Register=0x08295200 _Unwind_SjLj_Unregister=0x082952a0 _Unwind_SjLj_Resume=0x082958a0 */
#include "nv_file_audio.h"
extern "C" int pthread_create(...);
extern const char nv_file_audio_open_rc_expr[] = "__INvRefCountIMPL_m_ulRefCount == 0";
extern const char nv_file_audio_open_assert_fmt[] = "%s:%d: NV_ASSERT failed: %s\n";
extern const char nv_file_audio_open_rc_file[] = "common/include/NvRefCountImpl.h";
extern int (*const nv_file_audio_open_gthread_ptr)(...) = pthread_create;
extern const char nv_file_audio_open_fileaudio[] = "FileAudio#%p";
extern const char nv_file_audio_open_ptr_null_expr[] = "!m_pT";
extern const char nv_file_audio_open_ptr_file[] = "common/include/NvPtr.h";
extern const char nv_file_audio_open_open[] = "Open";
extern const char nv_file_audio_open_close[] = "Close";
extern const char nv_file_audio_open_setaudioconf[] = "SetAudioConf";
extern const char nv_file_audio_open_configure[] = "Configure";
extern const char nv_file_audio_open_getinfo[] = "GetInfo";
extern const char nv_file_audio_open_playstart[] = "PlayStart";
extern const char nv_file_audio_open_playstop[] = "PlayStop";
extern const char nv_file_audio_open_setspeed[] = "SetSpeed";
extern const char nv_file_audio_open_setposition[] = "SetPosition";
extern const char nv_file_audio_open_waitforcommand[] = "WaitForCommand";
extern const char nv_file_audio_open_ptr_expr[] = "m_pT";

extern const char s_fa_attach_failed[] = "*** FileAudio: Failed to register avsync callback!\n";
extern const char s_fa_open_demux_failed[] = "*** FileAudio: Failed to open demux!\n";
extern const char s_fa_open_audio_failed[] = "*** FileAudio: Failed to open audio!\n";

int nv_file_audio_open(NvFileAudio *const f, void *sink) __asm__("FUN_080cc7c0");
int nv_file_audio_open(NvFileAudio *const f, void *sink)
{
    NvFaScope s(f->notify, f->id, 0);
    f->sink = sink;
    int r = f->clock->Attach(&f->vt20);
    if (NV_FAILED(r)) {
        nv_trace_print(nv_trace_get(), 1, s_fa_attach_failed);
        return r;
    }
    r = nv_demux_attach(&f->demux, &f->vt16);
    if (NV_FAILED(r)) {
        nv_trace_print(nv_trace_get(), 1, s_fa_open_demux_failed);
        f->clock->Detach(&f->vt20);
        return r;
    }
    r = f->enc.Open(&f->vt12, f->clock.get());
    if (NV_FAILED(r)) {
        nv_trace_print(nv_trace_get(), 1, s_fa_open_audio_failed);
        nv_demux_detach(&f->demux);
        f->clock->Detach(&f->vt20);
        return r;
    }
    f->running = 0;
    return 0;
}
