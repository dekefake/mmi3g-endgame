/* asmtree-cflags: -gcc=q3.3 -O2 */
#define FOURCC(a, b, c, d) ((a) | (b) << 8 | (c) << 16 | (d) << 24)

struct NvFactory {
    int type;
    int (*create)();
};

int demux_mp4_create() __asm__("FUN_080ee700");
int demux_ac3_create() __asm__("FUN_08105300");
int nv_demux_unsupported() __asm__("FUN_08103fa0");
int demux_avi_create() __asm__("FUN_080f9660");
int nv_bt_src_create() __asm__("FUN_080f62a0");
int demux_cdda_create() __asm__("FUN_080f4820");
int demux_dts_create() __asm__("FUN_080f3580");
int demux_asf_create() __asm__("FUN_081024a0");
int demux_raw_create() __asm__("FUN_080e7f60");
int demux_mp3_create() __asm__("FUN_080f2000");
int demux_mpgps_create() __asm__("FUN_080ec720");
int demux_sbc_create() __asm__("FUN_080e3fa0");
int demux_mpgts_create() __asm__("FUN_080ea780");
int demux_wav_create() __asm__("FUN_080e58c0");
int aac_dsp_create() __asm__("FUN_080dadc0");
int ac3_dsp_create() __asm__("FUN_080da4c0");
int nv_adsp_unsupported() __asm__("FUN_080d9ec0");
int cdda_dsp_create() __asm__("FUN_080d99e0");
int dts_dsp_create() __asm__("FUN_080d9180");
int lpcm_dsp_create() __asm__("FUN_080d85c0");
int mp3_dsp_create() __asm__("FUN_080d7a80");
int nv_mpa_dsp_create() __asm__("_Z17nv_mpa_dsp_createPP6IMedia");
int sbc_dsp_create() __asm__("FUN_080dc420");
int wma_dsp_create() __asm__("FUN_080d6940");
int mpg_vdsp_create() __asm__("FUN_080d4e60");
int mpeg4_vdsp_create() __asm__("FUN_080d0ec0");
int divx3_vdsp_create() __asm__("FUN_080d1860");
int nv_vdsp_unknown() __asm__("FUN_080d1460");
int wmv_vdsp_create() __asm__("FUN_080d47e0");
int nv_vdsp_unsupported() __asm__("FUN_080d1440");
int h264_vdsp_create() __asm__("FUN_080d6100");

struct NvFactory nv_demux_factories[25] = {
    {25, demux_mp4_create},
    {28, demux_ac3_create},
    {39, nv_demux_unsupported},
    {13, demux_avi_create},
    {40, nv_bt_src_create},
    {4, demux_cdda_create},
    {30, demux_dts_create},
    {17, demux_asf_create},
    {37, demux_raw_create},
    {38, demux_raw_create},
    {31, demux_raw_create},
    {23, demux_mp4_create},
    {24, demux_mp4_create},
    {1, demux_mp3_create},
    {27, demux_mp4_create},
    {29, demux_mp3_create},
    {11, demux_mpgps_create},
    {12, demux_raw_create},
    {26, demux_mp4_create},
    {36, demux_sbc_create},
    {15, demux_mpgts_create},
    {18, demux_mpgps_create},
    {3, demux_wav_create},
    {2, demux_asf_create},
    {14, demux_asf_create}
};

struct NvFactory nv_audio_decoder_factories[10] = {
    {32, aac_dsp_create},
    {28, ac3_dsp_create},
    {39, nv_adsp_unsupported},
    {4, cdda_dsp_create},
    {30, dts_dsp_create},
    {31, lpcm_dsp_create},
    {1, mp3_dsp_create},
    {29, nv_mpa_dsp_create},
    {36, sbc_dsp_create},
    {2, wma_dsp_create}
};

struct NvFactory nv_video_decoder_factories[35] = {
    {FOURCC('M', 'P', 'E', 'G'), mpg_vdsp_create},
    {FOURCC('M', 'P', '1', 'V'), mpg_vdsp_create},
    {FOURCC('M', 'P', '2', 'V'), mpg_vdsp_create},
    {FOURCC('M', 'P', 'G', '4'), mpeg4_vdsp_create},
    {FOURCC('M', 'P', '4', '2'), mpeg4_vdsp_create},
    {FOURCC('D', 'I', 'V', '3'), divx3_vdsp_create},
    {FOURCC('M', 'P', '4', '3'), divx3_vdsp_create},
    {FOURCC('M', 'J', 'P', 'G'), nv_vdsp_unknown},
    {FOURCC('C', 'D', 'V', 'C'), nv_vdsp_unknown},
    {FOURCC('d', 'v', 's', 'd'), nv_vdsp_unknown},
    {FOURCC('d', 'v', 'h', 'd'), nv_vdsp_unknown},
    {FOURCC('d', 'v', 's', 'l'), nv_vdsp_unknown},
    {FOURCC('d', 'v', '2', '5'), nv_vdsp_unknown},
    {FOURCC('I', 'V', '3', '2'), nv_vdsp_unknown},
    {FOURCC('I', 'V', '3', '1'), nv_vdsp_unknown},
    {FOURCC('F', 'M', 'P', '4'), mpeg4_vdsp_create},
    {FOURCC('D', 'I', 'V', 'X'), mpeg4_vdsp_create},
    {FOURCC('D', 'X', '5', '0'), mpeg4_vdsp_create},
    {FOURCC('X', 'V', 'I', 'D'), mpeg4_vdsp_create},
    {FOURCC('M', 'P', '4', 'S'), mpeg4_vdsp_create},
    {FOURCC('M', '4', 'S', '2'), mpeg4_vdsp_create},
    {FOURCC('D', 'I', 'V', '1'), mpeg4_vdsp_create},
    {FOURCC('B', 'L', 'Z', '0'), mpeg4_vdsp_create},
    {FOURCC('m', 'p', '4', 'v'), mpeg4_vdsp_create},
    {FOURCC('U', 'M', 'P', '4'), mpeg4_vdsp_create},
    {FOURCC('W', 'V', '1', 'F'), mpeg4_vdsp_create},
    {FOURCC('W', 'M', 'V', '1'), nv_vdsp_unknown},
    {FOURCC('W', 'M', 'V', '2'), nv_vdsp_unknown},
    {FOURCC('W', 'M', 'V', '3'), wmv_vdsp_create},
    {FOURCC('c', 'v', 'i', 'd'), nv_vdsp_unknown},
    {FOURCC('C', 'R', 'A', 'M'), nv_vdsp_unknown},
    {FOURCC('M', 'S', 'V', 'C'), nv_vdsp_unknown},
    {FOURCC('H', '2', '6', '3'), nv_vdsp_unsupported},
    {FOURCC('H', '2', '6', '4'), h264_vdsp_create},
    {FOURCC('W', 'H', 'A', 'M'), nv_vdsp_unknown}
};
