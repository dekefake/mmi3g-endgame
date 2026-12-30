#define H264_MAIN
#include "h264mp_types.h"

#define UE_READ(bits, pos, data) h264mp_read_exp_golomb((bits), 0, &(pos), 1, (pos), (data))
#define SE_READ(bits, pos, data) h264mp_read_exp_golomb((bits), 0, &(pos), 2, (pos), (data))

void h264mp_pred_weight_table(MainSliceHeader *slice, Bitstream *bits)
{
    unsigned *data = bits->data;
    unsigned pos = bits->position;
    signed char i, cont, lx;
    unsigned char flag;
    unsigned short *weight_offset;
    signed char weight, offset;
    unsigned short def_y, def_c;
    unsigned short temp;
    unsigned char luma_denom;
    unsigned char chroma_denom;

    luma_denom = UE_READ(bits, pos, data);
    def_y = 1 << luma_denom;
    chroma_denom = UE_READ(bits, pos, data);
    def_c = 1 << chroma_denom;
    slice->log2_weight_denom = luma_denom | (chroma_denom << 8);
    cont = (slice->slice_type == 1);
    lx = 0;
    do {
        for (i = 0; i < slice->num_ref_idx_active[lx]; i++) {
            weight_offset = slice->weights[lx][i];
            flag = h264mp_read_bit(bits);
            data = bits->data;
            pos = bits->position;
            if (flag) {
                weight = SE_READ(bits, pos, data);
                offset = SE_READ(bits, pos, data);
                temp = (unsigned char)weight | ((unsigned char)offset << 8);
                weight_offset[0] = temp;
            } else {
                slice->weights[lx][i][0] = def_y;
            }
            {
                signed char w_cb, w_cr, o_cb, o_cr;

                flag = h264mp_read_bit(bits);
                data = bits->data;
                pos = bits->position;
                if (flag) {
                    w_cb = SE_READ(bits, pos, data);
                    o_cb = SE_READ(bits, pos, data);
                    temp = (unsigned char)w_cb | ((unsigned char)o_cb << 8);
                    weight_offset[1] = temp;
                    w_cr = SE_READ(bits, pos, data);
                    o_cr = SE_READ(bits, pos, data);
                    temp = (unsigned char)w_cr | ((unsigned char)o_cr << 8);
                    weight_offset[2] = temp;
                } else {
                    weight_offset[1] = def_c;
                    weight_offset[2] = def_c;
                }
            }
        }
        lx++;
    } while (cont--);
}
