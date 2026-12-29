#include "h264_error.h"
#include "h264_mb.h"

#define READ_UE_LOCAL() h264bp_read_exp_golomb(&decoder->bits->position, 0, &position, EXP_GOLOMB_UE, position, data)

int h264bp_dec_ref_pic_marking(H264Decoder *decoder)
{
    Bitstream *bits = decoder->bits;
    RefPicMarking *marking = decoder->marking;
    SliceHeader *slice = decoder->slice;
    unsigned *data = bits->data;
    unsigned position = bits->position;
    int *operand;
    MmcoCommand *command;
    int count;
    unsigned start = position;
    int flag;
    int operation;

    slice->has_mmco5 = 0;
    if (decoder->nal_unit_type != 5) {
        flag = h264bp_read_bit(bits);
        marking->adaptive = flag;
        if (flag == 1) {
            position = decoder->bits->position;
            command = marking->commands;
            count = 0;
            operation = READ_UE_LOCAL();
            while (operation) {
                command->operation = operation;
                operand = (int *)command + 1;
                switch (operation) {
                case 1:
                    operand[0] = READ_UE_LOCAL();
                    break;
                case 2:
                    operand[1] = READ_UE_LOCAL();
                    break;
                case 3:
                    operand[0] = READ_UE_LOCAL();
                    operand[1] = READ_UE_LOCAL();
                    break;
                case 4:
                    operand[2] = READ_UE_LOCAL();
                    break;
                case 5:
                    slice->has_mmco5 = 1;
                    break;
                case 6:
                    command->long_term_idx = READ_UE_LOCAL();
                    break;
                }
                command++;
                count++;
                operation = READ_UE_LOCAL();
            }
            marking->count = count;
        }
    } else {
        slice->no_output_of_prior_pics_flag = h264bp_read_bit(bits);
        slice->long_term_reference_flag = h264bp_read_bit(bits);
        marking->idr = 1;
        marking->no_output_of_prior_pics_flag = slice->no_output_of_prior_pics_flag;
        marking->long_term_reference_flag = slice->long_term_reference_flag;
    }
    marking->valid = 1;
    return decoder->bits->position - start;
}
