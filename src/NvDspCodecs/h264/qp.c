#include "h264_error.h"
#include "h264_mb.h"

#define QP_LEVELS 52
#define DIV_6(x) ((x) * 10923 >> 16)
#define CLIP3(lo, hi, x) ((x) < (lo) ? (lo) : (x) > (hi) ? (hi) : (x))

int h264bp_update_qp(H264Decoder *decoder, int qp_delta)
{
    const unsigned char *chroma_qp = decoder->tables->chroma_qp;
    int qp;

    qp = decoder->qp + qp_delta;
    qp = (qp + QP_LEVELS) % QP_LEVELS;
    if (qp < 0 || qp >= QP_LEVELS || qp_delta < -26 || qp_delta >= 26)
        h264bp_error(30, decoder);
    decoder->qp = qp;
    decoder->qp_mod_6 = (unsigned char)qp % 6;
    decoder->qp_div_6 = DIV_6(decoder->qp);
    qp = CLIP3(0, QP_LEVELS - 1, decoder->qp + decoder->pps->chroma_qp_index_offset);
    decoder->chroma_qp_mod_6 = chroma_qp[qp] % 6;
    decoder->chroma_qp_div_6 = DIV_6(chroma_qp[qp]);
    decoder->luma_scale = decoder->level_scale[decoder->qp_mod_6];
    decoder->chroma_scale = decoder->level_scale[decoder->chroma_qp_mod_6];
    return 0;
}
