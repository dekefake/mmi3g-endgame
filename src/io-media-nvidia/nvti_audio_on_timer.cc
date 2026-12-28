/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct CNvAudioNVTI;

int nvti_audio_on_timer(CNvAudioNVTI *a, void *arg) __asm__("FUN_0817b5e0");
int nvti_audio_on_timer(CNvAudioNVTI *a, void *arg)
{
    return 1;
}
