/* asmtree-cflags: -gcc=q3.3 -O2 */
#define FOURCC(a, b, c, d) ((a) | (b) << 8 | (c) << 16 | (d) << 24)

struct NvFactory {
    int type;
    int (*create)();
};

int ac3_dsp_create() __asm__("FUN_080da4c0");
int dts_dsp_create() __asm__("FUN_080d9180");
int lpcm_dsp_create() __asm__("FUN_080d85c0");
int nv_mpa_dsp_create() __asm__("_Z17nv_mpa_dsp_createPP6IMedia");
int nv_dsp_unsupported() __asm__("FUN_080d8040");
int mpg_vdsp_create() __asm__("FUN_080d4e60");

struct NvFactory audio_decoders[5] = {
    {28, ac3_dsp_create},
    {30, dts_dsp_create},
    {31, lpcm_dsp_create},
    {29, nv_mpa_dsp_create},
    {35, nv_dsp_unsupported}
};

struct NvFactory video_decoders[1] = {{FOURCC('M', 'P', 'E', 'G'), mpg_vdsp_create}};
