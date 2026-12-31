/*
 * H.264 output of finished pictures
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

#include "h264_codec.h"
#include "h264_dpb.h"
#include "h264_error.h"

void H264(prepare_output)(H264Decoder *decoder)
{
    PictureSize *size = &((DisplayPicture *)decoder->display.ready_frame)->size;
    FrameState *out = &decoder->display.output_frame;
    unsigned short width, stride;

    decoder->output_format = decoder->settings.requested_format;
    width = size->width;
    stride = decoder->settings.output.stride;
    if (!decoder->settings.output.stride)
        stride = width;
    else
        width = stride < width ? stride : width;
    out->width = width;
    out->height = size->height;
    out->luma_stride = stride;
    out->luma_rows = size->height;
    out->chroma_stride = stride >> 1;
    out->chroma_rows = size->height;
    out->luma = decoder->settings.output.luma;
    out->cb = decoder->settings.output.cb;
    out->cr = decoder->settings.output.cr;
}

int H264(count_ready)(H264Decoder *decoder)
{
    BufferPool *pool = decoder->buffers;
    BufferStatus status;
    int count = 0;

    if (NULL != pool) {
        pool->fxns->control(pool, BUFFER_COUNT_QUEUED, &status);
        count = pool->state->params->out->queued + decoder->display.frame_ready;
    }
    return count;
}

void H264(fetch_ready_frame)(H264Decoder *decoder, int discard)
{
    BufferPool *pool;
    BufferStatus status;
    DisplayState *display;

    if (discard == 0) {
        pool = decoder->buffers;
        display = &decoder->display;
        pool->fxns->control(pool, BUFFER_GET_DISPLAY, &status);
        display->display_from_pool = 1;
        if (status.extended_error == 0) {
            display->frame_ready = 1;
            display->ready_frame = pool->state->params->out->buffer;
            decoder->display.ready_buf_id = pool->state->params->out->buf_id;
            H264(prepare_output)(decoder);
        } else {
            display->frame_ready = 0;
        }
    } else {
        decoder->display.display_from_pool = 0;
        decoder->display.frame_ready = 0;
    }
}
