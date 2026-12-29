#include "h264_pps.h"
#include "h264_slice.h"
int h264bp_error(int error, H264Decoder *decoder);

int h264bp_update_slice_group_map(H264Decoder *decoder, PictureParameterSet *pps, SliceHeader *slice)
{
    unsigned char *map = (unsigned char *)decoder->slice_group_map;
    unsigned short width = decoder->width_in_mbs;
    unsigned short height = decoder->height_in_mbs;
    unsigned size = width * height;
    unsigned char *out;
    unsigned units;
    unsigned upper;
    unsigned i;
    int j;
    int x;
    int y;
    int left;
    int right;
    unsigned k;
    int top;
    int bottom;
    int x_step;
    int y_step;
    int vacant;

    switch (pps->slice_group_map_type) {
    case 3:
        units = slice->slice_group_change_cycle * pps->slice_group_change_rate;
        units = units < size ? units : size;
        for (i = 0; i < size; i++)
            *map++ = 1;
        map -= size;
        x = (width - pps->slice_group_change_direction_flag) >> 1;
        y = (height - pps->slice_group_change_direction_flag) >> 1;
        left = right = x;
        top = bottom = y;
        x_step = pps->slice_group_change_direction_flag - 1;
        y_step = pps->slice_group_change_direction_flag;
        for (k = 0; k < units; k += vacant) {
            vacant = map[y * width + x] == 1;
            if (vacant)
                map[y * width + x] = 0;
            if (x_step == -1 && x == left) {
                left = left - 1 > 0 ? left - 1 : 0;
                x = left;
                x_step = 0;
                y_step = 2 * pps->slice_group_change_direction_flag - 1;
            } else if (x_step == 1 && x == right) {
                right = right + 1 < width - 1 ? right + 1 : width - 1;
                x = right;
                x_step = 0;
                y_step = 1 - 2 * pps->slice_group_change_direction_flag;
            } else if (y_step == -1 && y == top) {
                top = top - 1 > 0 ? top - 1 : 0;
                y = top;
                x_step = 1 - 2 * pps->slice_group_change_direction_flag;
                y_step = 0;
            } else if (y_step == 1 && y == bottom) {
                bottom = bottom + 1 < height - 1 ? bottom + 1 : height - 1;
                y = bottom;
                x_step = 2 * pps->slice_group_change_direction_flag - 1;
                y_step = 0;
            } else {
                x += x_step;
                y += y_step;
            }
        }
        break;
    case 4:
        units = slice->slice_group_change_cycle * pps->slice_group_change_rate;
        units = units < size ? units : size;
        upper = pps->slice_group_change_direction_flag ? size - units : units;
        for (i = 0; i < size; i++) {
            if (i < upper)
                *map++ = pps->slice_group_change_direction_flag;
            else
                *map++ = 1 - pps->slice_group_change_direction_flag;
        }
        break;
    case 5:
        units = pps->slice_group_change_rate * slice->slice_group_change_cycle;
        units = units < size ? units : size;
        upper = pps->slice_group_change_direction_flag ? size - units : units;
        k = 0;
        for (j = 0; j < width; j++) {
            out = map + j;
            for (i = 0; i < height; i++) {
                if (k++ < upper)
                    *out = 1 - pps->slice_group_change_direction_flag;
                else
                    *out = pps->slice_group_change_direction_flag;
                out += width;
            }
        }
        break;
    default:
        h264bp_error(7, decoder);
        break;
    }
    return 0;
}
