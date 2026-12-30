/*
 * H.264 quantiser update
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_utils.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at:
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 * The license is in the file LICENSE next to this one.
 */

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
