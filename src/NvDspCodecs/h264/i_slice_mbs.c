#include "h264_error.h"
#include "h264_mb.h"

#define MB_TYPE_I_PCM 25
#define MB_TYPES_I 48

void *memset(void *data, int value, unsigned size);
void fn_8092b1e0(H264Decoder *decoder, MacroblockInfo *mb, int index);
void fn_8092dd00(H264Decoder *decoder, int count, int slice_type);

int h264bp_decode_i_mbs(H264Decoder *decoder, SliceHeader *slice, int first_mb)
{
    int new_row = 0;
    Bitstream *bits = decoder->bits;
    short mb_addr;
    unsigned char mb_type;
    DeblockInfo *deblock;
    unsigned char index = 0;
    MacroblockInfo *mb;
    int more;
    BlockMotion *motion;
    int next;
    int width = decoder->width_in_mbs;
    short *vector;
    unsigned *data = bits->data;
    unsigned position;

    decoder->qp = slice->qp;
    h264bp_update_qp(decoder, 0);
    if (first_mb == 0) {
        memset(decoder->intra_modes[0], -1, decoder->mbs_per_batch << 7);
        memset(decoder->intra_modes[1], -1, decoder->mbs_per_batch << 7);
    }
    mb_addr = first_mb;
    do {
        decoder->decoded_mbs[mb_addr >> 3] |= 1 << (mb_addr & 7);
        decoder->batch_index = index;
        mb = decoder->mb_infos + index;
        next = decoder->next_mb(decoder, mb_addr, mb, new_row);
        mb->in_use = 1;
        mb->mb_x = decoder->mb_x;
        mb->mb_y = decoder->mb_y;
        mb->available = decoder->neighbours;
        deblock = decoder->deblock_infos + index;
        h264bp_init_deblock_params(deblock, slice, decoder->neighbours);
        position = bits->position;
        mb_type = h264bp_read_exp_golomb(&bits->position, 0, &position, EXP_GOLOMB_UE, position, data);
        if (mb_type > MB_TYPES_I)
            h264bp_error(32, decoder);
        mb->mb_type = mb_type;
        if (mb_type == MB_TYPE_I_PCM) {
            decoder->mb_types->mb_type = 6;
            fn_8092b1e0(decoder, mb, index);
            deblock->flags |= 1;
            deblock->qp = 0;
        } else {
            h264bp_decode_intra_mb(decoder, mb, index, mb_type);
            deblock->flags |= 1;
            deblock->qp = decoder->qp;
        }
        motion = decoder->motion;
        vector = &decoder->motion->x;
        *vector = 0;
        motion->y = 0;
        motion->ref_idx = -1;
        motion->unknown_6 = 0;
        motion->unknown_7 = 0;
        motion->unknown_5 = 0;
        h264bp_fill_motion((const int *)motion, (int *)(decoder->batch_motion + index * 16));
        more = decoder->bits->position < decoder->bits->size;
        if (!decoder->one_reference)
            ((LumaCounts *)decoder->frame_luma_counts)[mb->mb_y * (width + 2) + mb->mb_x] = ((LumaCounts *)decoder->luma_counts)[mb->mb_x];
        decoder->mb_count++;
        index++;
        if (decoder->mb_count >= decoder->active_sps->total_mbs) {
            decoder->mb_count = decoder->active_sps->total_mbs;
            more = 0;
        }
        new_row = next != mb_addr + 1;
        if ((more == 0) | (index == decoder->mbs_per_batch) | (width - decoder->mb_x == 1) | new_row) {
            fn_8092dd00(decoder, index, 2);
            index = 0;
        }
        mb_addr = next;
    } while (more);
    return 0;
}
