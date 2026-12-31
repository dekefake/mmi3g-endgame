/*
 * H.264 decoded picture buffer
 *
 * Copyright (C) 2015 The Android Open Source Project
 * Originally developed and contributed by Ittiam Systems Pvt. Ltd, Bangalore
 *
 * Follows ih264d_dpb_manager.h of libavc (https://github.com/ittiam-systems/libavc), changed for the DM642 image.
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

#ifndef H264_DPB_H
#define H264_DPB_H

#include "h264_buffer.h"

#define MAX_REF_BUFS 32
#define NO_LONG_TERM_INDEX (MAX_REF_BUFS + 1)
#define MAX_GAPS 16
#ifdef H264_MAIN
#define MAX_BUFFER_IDS 32
typedef int PocMapEntry[4];
#else
#define MAX_BUFFER_IDS 16
typedef int PocMapEntry[3];
#endif
#define INVALID_FRAME_NUM 0xfffffff
#define GAP_FRAME_NUM 0x1fffffff

enum { UNUSED_FOR_REF = 0, IS_SHORT_TERM = 1, IS_LONG_TERM = 2 };
enum { FRAME_PICTURE = 0, TOP_FIELD = 1, BOTTOM_FIELD = 2 };

typedef struct {
    int pic_num;
    unsigned char long_term_frame_idx;
    unsigned char reference_info;
} DpbField;

typedef struct DpbInfo {
    PictureBuffer *picture;
    int frame_num;
    struct DpbInfo *prev_short;
    struct DpbInfo *prev_long;
    DpbField top;
    DpbField bottom;
    unsigned char buf_id;
    unsigned char used_as_ref;
    unsigned char lt_idx;
} DpbInfo;

typedef struct DpbManager {
    PictureBuffer *def_dpb[MAX_REF_BUFS];
    PictureBuffer *ref_list[2][64];
    PictureBuffer *default_list[2][64];
    DpbInfo *st_head;
    DpbInfo *lt_head;
    DpbInfo dpb_info[MAX_REF_BUFS];
    unsigned char num_st_ref_bufs;
    unsigned char num_lt_ref_bufs;
    unsigned char max_long_term_idx_plus1;
    unsigned char num_gaps;
    H264Decoder *decoder;
    int max_frame_num;
    int gaps_start[MAX_GAPS];
    int gaps_end[MAX_GAPS];
    signed char gaps_per_seq[MAX_GAPS];
    signed char gaps_deleted;
} DpbManager;

int H264(delete_gap_frm_sliding)(DpbManager *manager, int frame_num);
void H264(sliding_window)(DpbManager *manager, BufferPool *pool, unsigned frame_num, unsigned char num_ref_frames);
void H264(do_mmco_for_gaps)(DpbManager *manager, BufferPool *pool, unsigned char num_ref_frames);
int H264(do_mmco_buffer)(struct RefPicMarking *marking, DpbManager *manager, BufferPool *pool, unsigned char num_ref_frames,
                         unsigned frame_num, unsigned short max_frame_num_mask, unsigned char nal_unit_type, PictureBuffer *picture,
                         unsigned char buf_id, unsigned char field);
int H264(delete_gap_frm_mmco)(DpbManager *manager, int frame_num);
int H264(update_default_index_list)(DpbManager *manager);
void H264(reset_ref_bufs)(DpbManager *manager, BufferPool *pool);
void H264(release_pics_in_dpb)(BufferPool *pool, unsigned char count);
int H264(insert_st_node)(DpbManager *manager, PictureBuffer *picture, unsigned char buf_id, unsigned frame_num);
void H264(insert_lt_node)(DpbManager *manager, DpbInfo *node, unsigned lt_idx, unsigned char field);
void H264(init_ref_bufs)(DpbManager *manager);
int H264(delete_lt_node)(DpbManager *manager, BufferPool *pool, unsigned lt_idx, unsigned char field, DpbInfo *insert);
void H264(delete_st_node_or_make_lt)(DpbManager *manager, BufferPool *pool, int pic_num, unsigned lt_idx,
                                     unsigned char field);

#endif
