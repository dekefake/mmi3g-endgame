/*
 * H.264 fetch of the reference blocks
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_inter_pred.c of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#include "h264_buffer.h"
#include "h264_codec.h"
#include "h264_dma.h"
#include "h264_mb.h"

#define CLIP3(low, high, value) ((value) < (low) ? (low) : ((value) > (high) ? (high) : (value)))
#define MAX_OUTSIDE_LUMA -20
#define MAX_OUTSIDE_CHROMA -8
#define DIVIDE_BY_8(value) ((value) < 0 ? -(-(value) >> 3) : (value) >> 3)

void fn_8098ef40(unsigned char width, int mv_x, unsigned char height, int mv_y, int x, unsigned char y, PictureBuffer *picture, H264Decoder *decoder)
{
    PredictionInfo *prediction = (PredictionInfo *)decoder->unknown_78 + decoder->coefficient_count;
    unsigned char *target = decoder->coefficient_bytes + decoder->coefficient_position;
    unsigned char *luma = picture->luma;
    void *channel = decoder->motion_dma;
    unsigned dx;
    unsigned char dy;
    unsigned char fetch_width;
    unsigned char fetch_height;
    int stride;
    int alignment;
    int frame_stride;
    unsigned short pic_height;
    unsigned short luma_size;
    int chroma_size;
    short frame_x;
    short frame_y;
    short whole_x;
    short whole_y;

    dx = mv_x & 3;
    dy = mv_y & 3;
    whole_x = mv_x >> 2;
    whole_y = mv_y >> 2;
    fetch_width = width << 2;
    fetch_height = height << 2;
    if (dx) {
        whole_x -= 2;
        fetch_width = (width << 2) + 5;
    }
    if (dy) {
        whole_y -= 2;
        fetch_height += 5;
    }
    pic_height = decoder->pic_height;
    frame_stride = decoder->luma_stride;
    frame_x = whole_x + ((decoder->mb_x << 2) + x) * 4;
    frame_y = whole_y + ((decoder->mb_y << 2) + y) * 4;
    frame_x = CLIP3(MAX_OUTSIDE_LUMA, decoder->pic_width - 1, frame_x);
    frame_y = CLIP3(1 - fetch_height, pic_height - 1, frame_y);
    alignment = frame_x & 3;
    stride = (fetch_width + alignment + 3) & ~3;
    prediction->reference = target;
    prediction->alignment = alignment;
    prediction->fraction = (dy << 2) + dx;
    prediction->width = width << 2;
    prediction->height = height << 2;
    prediction->stride = stride;
    prediction->fetch_width = fetch_width;
    prediction->fetch_height = fetch_height;
    prediction->block = x;
    fn_807d9a00(channel, fetch_height);
    fn_807d9a60(channel, frame_stride - stride);
    decoder_dma_start(channel, luma + frame_y * frame_stride + (frame_x - alignment), target, stride >> 2);
    luma_size = stride * fetch_height;
    target += luma_size;
    prediction++;

    dx = mv_x & 7;
    dy = mv_y & 7;
    whole_x = DIVIDE_BY_8(mv_x);
    whole_y = DIVIDE_BY_8(mv_y);
    fetch_width = width << 1;
    fetch_height = height << 1;
    if (dx) {
        whole_x -= mv_x < 0;
        fetch_width = (width << 1) + 1;
    }
    if (dy) {
        whole_y -= mv_y < 0;
        fetch_height++;
    }
    pic_height >>= 1;
    frame_stride = decoder->chroma_stride;
    frame_x = whole_x + ((decoder->mb_x << 2) + x) * 2;
    frame_y = whole_y + ((decoder->mb_y << 2) + y) * 2;
    frame_x = CLIP3(MAX_OUTSIDE_CHROMA, (decoder->pic_width >> 1) - 1, frame_x);
    frame_y = CLIP3(1 - fetch_height, pic_height - 1, frame_y);
    alignment = frame_x & 3;
    stride = (fetch_width + alignment + 3) & ~3;
    prediction->reference = target;
    prediction->alignment = alignment;
    prediction->fraction = (dy << 3) + dx;
    prediction->width = width << 1;
    prediction->height = height << 1;
    prediction->stride = stride;
    prediction->fetch_width = fetch_width;
    prediction->fetch_height = fetch_height;
    prediction->block = y;
    fn_807d9a00(channel, fetch_height);
    fn_807d9a60(channel, frame_stride - stride);
    decoder_dma_start(channel, picture->cb + frame_y * frame_stride + (frame_x - alignment), target, stride >> 2);
    chroma_size = stride * fetch_height;
    decoder_dma_start(channel, picture->cr + frame_y * frame_stride + (frame_x - alignment), target + chroma_size, stride >> 2);
    decoder->coefficient_count += 2;
    decoder->coefficient_position += (unsigned short)(luma_size + chroma_size * 2);
}
