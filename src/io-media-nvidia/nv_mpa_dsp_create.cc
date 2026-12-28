/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
struct IMedia;

int nv_mp3_dsp_create(IMedia **out) __asm__("FUN_080d7a80");

int nv_mpa_dsp_create(IMedia **out)
{
    return nv_mp3_dsp_create(out);
}
