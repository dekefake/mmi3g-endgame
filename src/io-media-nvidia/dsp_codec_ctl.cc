/* asmtree-cflags: -gcc=q3.3 -O2 -fomit-frame-pointer -frename-registers */
/* asmtree-syms: puts=0x080452ac */
extern "C" int puts(const char *s);

struct DspCtx;

int dsp_codec_msg(void *dsp, DspCtx *c, unsigned short a, unsigned short cmd, int x, int y) __asm__("FUN_081469a0");
void dsp_codec_reset(DspCtx *c) __asm__("FUN_08146a00");


int dsp_codec_stop(void *dsp, DspCtx *c) __asm__("FUN_08146d40");
int dsp_codec_stop(void *dsp, DspCtx *c)
{
    if (__builtin_expect(dsp_codec_msg(dsp, c, 0x4000, 5, 0, 0) < 0, 0)) {
        puts("*** ERROR: CodecStop Failed. ");
        return -1;
    }
    dsp_codec_reset(c);
    return 0;
}

int dsp_codec_uninit(void *dsp, DspCtx *c) __asm__("FUN_08146da0");
int dsp_codec_uninit(void *dsp, DspCtx *c)
{
    if (__builtin_expect(dsp_codec_msg(dsp, c, 0x4000, 3, 0, 0) < 0, 0)) {
        puts("*** ERROR: CodecUninit Failed. ");
        return -1;
    }
    return 0;
}
