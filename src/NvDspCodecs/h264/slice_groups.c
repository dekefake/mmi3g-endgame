#include "h264_decoder.h"
#include "h264_error.h"

void *memset(void *target, int value, unsigned size);

#define NEXT_UE() H264(read_exp_golomb)(decoder->bits, 0, &position, EXP_GOLOMB_UE, position, data)

int H264(parse_slice_groups)(H264Decoder *decoder, PictureParameterSet *pps, Bitstream *bits)
{
    unsigned char type;
    int group;
    unsigned char *base;
    unsigned short start;
    SequenceParameterSet *sps = pps->sps;
    unsigned *data = decoder->bits->data;
    unsigned position = decoder->bits->position;
    unsigned short height = sps->height_in_mbs;
    unsigned short width = sps->width_in_mbs;
    unsigned char *map = pps->slice_group_map;
    unsigned short total = sps->total_mbs;
    unsigned char groups = pps->num_slice_groups;

    pps->slice_group_map_type = 255;
    if (groups >= 2) {
        memset(map, 0, total);
        type = NEXT_UE();
        pps->slice_group_map_type = type;
        switch (type) {
        case 0: {
            unsigned char id;
            unsigned char *target;
            short left;
            unsigned short run;
            unsigned short filled;

            base = map;
            start = 0;
            filled = 0;
            for (id = 0; id <= groups - 1 && sps->total_mbs > start; id++) {
                run = NEXT_UE() + 1;
                if (run > height * width)
                    H264(error)(ERROR_SLICE_GROUPS, decoder);
                memset(base + start, id, run);
                filled += run;
                start += run;
            }
            left = sps->total_mbs - filled;
            target = map + filled;
            while (left > 0) {
                unsigned short count = filled < left ? filled : left;
                unsigned char i;

                for (i = 0; i < count; i++)
                    target[i] = base[i];
                left -= count;
                target += count;
            }
            break;
        }
        case 1: {
            unsigned short column;
            unsigned short row;
            int num_groups = groups;

            for (row = 0; row < height; row++) {
                unsigned char id = (row * num_groups >> 1) % num_groups;

                for (column = 0; column < width; column++) {
                    *map++ = id++;
                    if (id == num_groups)
                        id = 0;
                }
            }
            break;
        }
        case 2: {
            int last = groups - 2;
            unsigned short top_left[8], bottom_right[8];

            memset(map, last + 1, total);
            for (group = 0; group < groups - 1; group++) {
                top_left[group] = NEXT_UE();
                bottom_right[group] = NEXT_UE();
            }
            for (group = last; group >= 0; group--) {
                unsigned short top, bottom, left, right;
                unsigned row, column;
                unsigned char *target;

                bottom = bottom_right[group] / width;
                top = top_left[group] / width;
                left = top_left[group] - top * width;
                target = map + top_left[group];
                right = bottom_right[group] - bottom * width;
                for (row = top; row <= bottom; row++) {
                    for (column = left; column <= right; column++)
                        *target++ = group;
                    target += left + width - right - 1;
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
            unsigned char length;

            length = H264(ceil_log2)((unsigned short)(groups - 1));
            for (count = NEXT_UE() + 1; count != 0; count--)
                *map++ = H264(read_bits)(bits, length);
            break;
        }
        default:
            H264(error)(ERROR_SLICE_GROUPS, decoder);
            break;
        }
    } else {
        if (groups == 1)
            memset(pps->slice_group_map, 0, total);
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
