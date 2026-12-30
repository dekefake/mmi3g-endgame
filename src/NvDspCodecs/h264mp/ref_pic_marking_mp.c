#define H264_MAIN
#include "../h264/h264_error.h"
#include "../h264/h264_mb.h"
#include "h264mp_types.h"

#define READ_UE_LOCAL() h264mp_read_exp_golomb(decoder->bits, 0, &position, EXP_GOLOMB_UE, position, data)

int h264mp_ref_list_reordering(H264Decoder *decoder)
{
    Bitstream *bits = decoder->bits;
    unsigned *data = bits->data;
    unsigned position = bits->position;
    unsigned start = position;
    unsigned char flag;
    unsigned idc;

    flag = h264mp_read_bit(bits);
    if (flag) {
        position = bits->position;
        idc = READ_UE_LOCAL();
        while (idc != 3) {
            READ_UE_LOCAL();
            idc = READ_UE_LOCAL();
        }
    }
    if (decoder->slice->slice_type == 1) {
        flag = h264mp_read_bit(bits);
        if (flag) {
            position = bits->position;
            idc = READ_UE_LOCAL();
            while (idc != 3) {
                READ_UE_LOCAL();
                idc = READ_UE_LOCAL();
            }
        }
    }
    return bits->position - start;
}

int h264mp_dec_ref_pic_marking(H264Decoder *decoder)
{
    Bitstream *bits = decoder->bits;
    RefPicMarking *marking = decoder->marking;
    MainSliceHeader *slice = decoder->slice;
    int j;
    unsigned char flag;
    MmcoCommand *command;
    unsigned *data = bits->data;
    unsigned position = bits->position;
    unsigned start = position;

    slice->has_mmco5 = 0;
    if (decoder->nal_unit_type != 5) {
        flag = h264mp_read_bit(bits);
        marking->adaptive = flag;
        j = 0;
        position = decoder->bits->position;
        if (flag == 1) {
            unsigned operation;
            unsigned difference;
            unsigned index;
            unsigned max_index;

            operation = READ_UE_LOCAL();
            while (operation != 0) {
                command = &marking->commands[j];
                command->operation = operation;
                switch (operation) {
                case 1:
                    difference = READ_UE_LOCAL();
                    command->difference_of_pic_nums = difference;
                    break;
                case 2:
                    index = READ_UE_LOCAL();
                    command->long_term_idx = index;
                    break;
                case 3:
                    difference = READ_UE_LOCAL();
                    command->difference_of_pic_nums = difference;
                    index = READ_UE_LOCAL();
                    command->long_term_idx = index;
                    break;
                case 4:
                    max_index = READ_UE_LOCAL();
                    command->max_long_term_idx = max_index;
                    break;
                case 5:
                    slice->has_mmco5 = 1;
                    break;
                case 6:
                    index = READ_UE_LOCAL();
                    command->long_term_idx = index;
                    break;
                default:
                    break;
                }
                operation = READ_UE_LOCAL();
                j++;
            }
            marking->count = j;
        }
    } else {
        slice->no_output_of_prior_pics_flag = h264mp_read_bit(bits);
        slice->long_term_reference_flag = h264mp_read_bit(bits);
        marking->idr = 1;
        marking->no_output_of_prior_pics_flag = slice->no_output_of_prior_pics_flag;
        marking->long_term_reference_flag = slice->long_term_reference_flag;
    }
    position = decoder->bits->position - start;
    marking->valid = 1;
    return position;
}
