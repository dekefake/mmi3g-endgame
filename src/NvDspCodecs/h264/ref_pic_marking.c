#include "h264_error.h"
#include "h264_mb.h"

#define READ_UE_LOCAL() h264bp_read_exp_golomb(&decoder->bits->position, 0, &position, EXP_GOLOMB_UE, position, data)

int h264bp_dec_ref_pic_marking(H264Decoder *decoder)
{
    Bitstream *bits = decoder->bits;
    RefPicMarking *marking = decoder->marking;
    SliceHeader *slice = decoder->slice;
    int j;
    unsigned char flag;
    MmcoCommand *command;
    unsigned *data = bits->data;
    unsigned position = bits->position;
    unsigned start = position;

    slice->has_mmco5 = 0;
    if (decoder->nal_unit_type != 5) {
        flag = h264bp_read_bit(bits);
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
        slice->no_output_of_prior_pics_flag = h264bp_read_bit(bits);
        slice->long_term_reference_flag = h264bp_read_bit(bits);
        marking->idr = 1;
        marking->no_output_of_prior_pics_flag = slice->no_output_of_prior_pics_flag;
        marking->long_term_reference_flag = slice->long_term_reference_flag;
    }
    position = decoder->bits->position - start;
    marking->valid = 1;
    return position;
}
