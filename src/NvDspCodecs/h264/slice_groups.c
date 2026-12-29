#include "h264_decoder.h"
#include "h264_error.h"

void *memset(void *target, int value, unsigned size);

#define NEXT_UE() H264(read_exp_golomb)(&decoder->bits->position, 0, &position, EXP_GOLOMB_UE, position, data)

int H264(parse_slice_groups)(H264Decoder *decoder, PictureParameterSet *pps, Bitstream *bits)
{
    SequenceParameterSet *sps = pps->sps;
    unsigned char groups = pps->num_slice_groups;
    unsigned short width = sps->width_in_mbs;
    unsigned short height = sps->height_in_mbs;
    unsigned short total = sps->total_mbs;
    unsigned char *map = pps->slice_group_map;
    unsigned position = decoder->bits->position;
    unsigned *data = decoder->bits->data;
    unsigned char type;

    pps->slice_group_map_type = 255;
    if (groups < 2) {
        if (groups == 1)
            memset(pps->slice_group_map, 0, total);
    } else {
        memset(pps->slice_group_map, 0, total);
        type = NEXT_UE();
        pps->slice_group_map_type = type;
        switch (type) {
        case 0: {
            unsigned short filled = 0, start = 0;
            unsigned char group;
            unsigned short run;
            short left;
            unsigned char *target;

            for (group = 0; group <= groups - 1 && start < sps->total_mbs; group++) {
                    run = NEXT_UE() + 1;
                    if (run > width * height)
                        H264(error)(ERROR_SLICE_GROUPS, decoder);
                    memset(map + start, group, run);
                    filled += run;
                    start += run;
                }
            target = map + filled;
            left = sps->total_mbs - filled;
            while (left > 0) {
                unsigned short count = filled < left ? filled : left;
                unsigned char i;

                for (i = 0; i < count; i++)
                    target[i] = map[i];
                left -= count;
                target += count;
            }
            break;
        }
        case 1: {
            unsigned short row, column;

            for (row = 0; row < height; row++) {
                unsigned char group = (row * groups >> 1) % groups;

                for (column = 0; column < width; column++) {
                    *map++ = group;
                    group++;
                    if (group == groups)
                        group = 0;
                }
            }
            break;
        }
        case 2: {
            unsigned short top_left[8], bottom_right[8];
            int group;

            memset(map, groups - 1, total);
            for (group = 0; group < groups - 1; group++) {
                top_left[group] = NEXT_UE();
                bottom_right[group] = NEXT_UE();
            }
            for (group = groups - 2; group >= 0; group--) {
                unsigned short top = top_left[group] / width;
                unsigned short bottom = bottom_right[group] / width;
                unsigned short left = top_left[group] - top * width;
                unsigned short right = bottom_right[group] - bottom * width;
                unsigned char *target = map + top_left[group];
                unsigned short row, column;

                for (row = top; row <= bottom; row++) {
                    for (column = left; column <= right; column++)
                        *target++ = group;
                    target += width + left - right - 1;
                }
            }
            break;
        }
        case 3:
        case 4:
        case 5:
            pps->slice_group_change_direction_flag = H264(read_bit)(bits);
            position = decoder->bits->position;
            pps->slice_group_change_rate = NEXT_UE() + 1;
            break;
        case 6: {
            unsigned short count;
            unsigned char length = H264(ceil_log2)((unsigned short)(groups - 1));

            for (count = NEXT_UE() + 1; count != 0; count--)
                *map++ = H264(read_bits)(bits, length);
            break;
        }
        default:
            H264(error)(ERROR_SLICE_GROUPS, decoder);
            break;
        }
    }
    pps->slice_group_map_ready = 1;
    return 0;
}

int H264(bit_length)(int value)
{
    int count = value - 1;
    int length = 0;

    if (count)
        length = 32 - _lmbd(1, count);
    return length;
}
