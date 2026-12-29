#include "h264_codec.h"
#include "h264_dpb.h"
#include "h264_error.h"

void H264(add_pending)(H264Decoder *decoder, unsigned char buf_id, int poc, int frame_num)
{
    PocBufferId *map = decoder->poc_buf_id_map;
    signed char i;

    for (i = 0; i < MAX_PENDING; i++) {
        if (map[i].buf_id == -1) {
            if (map[i].frame_num == GAP_FRAME_NUM)
                decoder->dpb->gaps_deleted--;
            else
                decoder->num_pending++;
            map[i].buf_id = buf_id;
            map[i].poc = poc;
            map[i].frame_num = frame_num;
            break;
        }
    }
    if (i == MAX_PENDING)
        H264(error)(ERROR_FRAME_NUM_GAP, decoder);
}

void H264(release_gap_entries)(H264Decoder *decoder)
{
    DpbManager *dpb = decoder->dpb;
    signed char i;

    for (i = 0; i < MAX_PENDING; i++) {
        if (!dpb->gaps_deleted)
            break;
        if (decoder->poc_buf_id_map[i].frame_num == GAP_FRAME_NUM) {
            dpb->gaps_deleted--;
            decoder->num_pending--;
            decoder->poc_buf_id_map[i].buf_id = -1;
            decoder->poc_buf_id_map[i].poc = 0x7fffffff;
            decoder->poc_buf_id_map[i].frame_num = 0;
        }
    }
}
