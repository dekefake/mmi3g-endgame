#define H264_MAIN
#include "../h264/h264_buffer_manager.h"
#include "../h264/h264_decoder.h"

extern char h264mp_bits_run[], h264mp_bits_size[], h264mp_bits_load[];
extern char h264mp_cabac_run[], h264mp_cabac_size[], h264mp_cabac_load[];
extern char h264mp_cavlc_run[], h264mp_cavlc_size[], h264mp_cavlc_load[];
extern char h264mp_intra_run[], h264mp_intra_size[], h264mp_intra_load[];
extern char h264mp_inter_run[], h264mp_inter_size[], h264mp_inter_load[];
extern char h264mp_chroma_run[], h264mp_chroma_size[], h264mp_chroma_load[];
extern char h264mp_luma_run[], h264mp_luma_size[], h264mp_luma_load[];
extern char h264mp_direct_run[], h264mp_direct_size[], h264mp_direct_load[];
extern char h264mp_iq_run[], h264mp_iq_size[], h264mp_iq_load[];
extern char h264mp_filter_run[], h264mp_filter_size[], h264mp_filter_load[];
extern char h264mp_mb_run[], h264mp_mb_size[], h264mp_mb_load[];

void h264mp_init_overlay_sections(H264Decoder *decoder)
{
    void **e = (void **)((MemoryRecord *)decoder->memory_records)[4].base;

    e[0] = h264mp_bits_run;
    e[1] = h264mp_bits_size;
    e[2] = h264mp_bits_load;
    e[3] = h264mp_cabac_run;
    e[4] = h264mp_cabac_size;
    e[5] = h264mp_cabac_load;
    e[6] = h264mp_cavlc_run;
    e[7] = h264mp_cavlc_size;
    e[8] = h264mp_cavlc_load;
    e[9] = h264mp_intra_run;
    e[10] = h264mp_intra_size;
    e[11] = h264mp_intra_load;
    e[12] = h264mp_inter_run;
    e[13] = h264mp_inter_size;
    e[14] = h264mp_inter_load;
    e[15] = h264mp_chroma_run;
    e[16] = h264mp_chroma_size;
    e[17] = h264mp_chroma_load;
    e[18] = h264mp_luma_run;
    e[19] = h264mp_luma_size;
    e[20] = h264mp_luma_load;
    e[21] = h264mp_direct_run;
    e[22] = h264mp_direct_size;
    e[23] = h264mp_direct_load;
    e[24] = h264mp_iq_run;
    e[25] = h264mp_iq_size;
    e[26] = h264mp_iq_load;
    e[27] = h264mp_filter_run;
    e[28] = h264mp_filter_size;
    e[29] = h264mp_filter_load;
    e[30] = h264mp_mb_run;
    e[31] = h264mp_mb_size;
    e[32] = h264mp_mb_load;
}
