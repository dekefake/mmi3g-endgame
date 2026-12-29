#include "h264_slice.h"

int H264(is_new_picture)(const PictureId *previous, const SliceState *slice)
{
    return previous->frame_num != slice->frame_num || previous->field_pic_flag != slice->field_pic_flag ||
           previous->bottom_field_flag != slice->bottom_field_flag || slice->idr_pic_id != previous->idr_pic_id ||
           slice->unknown_436 != previous->unknown_4 || slice->unknown_437 != previous->unknown_7;
}
