#include "mpeg2_decoder.h"

static __inline int half(short value)
{
    return (value + (value > 0)) >> 1;
}

void mpeg2_set_dual_prime_vectors(Mpeg2Decoder *decoder, int unknown, short vectors[2][2][2])
{
    const signed char *delta = decoder->tables->field_parity_delta;

    if (decoder->picture_structure == FRAME_PICTURE) {
        unsigned char distance = decoder->top_field_first ? 1 : 3;

        decoder->motion_vertical_field_select[0][0] = 0;
        decoder->motion_vertical_field_select[0][1] = 1;
        decoder->motion_vertical_field_select[1][0] = 1;
        decoder->motion_vertical_field_select[1][1] = 0;
        vectors[1][0][0] = decoder->motion_vector_difference[0] + half(decoder->motion_vector_predictor[0][0][0] * distance);
        vectors[1][0][1] = decoder->motion_vector_difference[1] + half((decoder->motion_vector_predictor[0][0][1] >> 1) * distance) - 1;
        distance ^= 2;
        vectors[1][1][0] = decoder->motion_vector_difference[0] + half(decoder->motion_vector_predictor[0][0][0] * distance);
        vectors[1][1][1] = decoder->motion_vector_difference[1] + half((decoder->motion_vector_predictor[0][0][1] >> 1) * distance) + 1;
        vectors[0][1][0] = vectors[0][0][0];
        vectors[0][1][1] = vectors[0][0][1];
        vectors[1][0][1] <<= 1;
        vectors[1][1][1] <<= 1;
    } else {
        unsigned char bottom = decoder->picture_structure == BOTTOM_FIELD;

        decoder->motion_vertical_field_select[0][0] = bottom;
        decoder->motion_vertical_field_select[1][0] = !bottom;
        vectors[0][1][0] = decoder->motion_vector_difference[0] + half(decoder->motion_vector_predictor[0][0][0]);
        vectors[0][1][1] = delta[bottom] + (decoder->motion_vector_difference[1] + half(decoder->motion_vector_predictor[0][0][1]));
        vectors[1][0][0] = vectors[0][1][0];
        vectors[1][0][1] = vectors[0][1][1];
    }
}

void mpeg2_read_vector_mpeg1(int r, int s, Mpeg2Decoder *decoder)
{
    Mpeg2Bits *bits = decoder->bits;
    const signed char *tree = decoder->tables->motion_code_tree;
    unsigned char t;

    for (t = 0; t < 2; t++) {
        signed char code = mpeg2_read_tree(bits, tree, 11, decoder) + 17;
        short size = decoder->f_code[s][t] - 1;
        signed char residual;
        int limit;
        short vector;

        if (size && code)
            residual = mpeg2_get_bits(bits, size, decoder->slice_jump_buffer);
        else
            residual = 0;
        limit = 16 << size;
        vector = decoder->motion_vector_predictor[r][s][t];
        if ((!s && decoder->full_pel_forward_vector) || (s == 1 && decoder->full_pel_backward_vector))
            vector >>= 1;
        if (code > 0) {
            vector += ((code - 1) << size) + residual + 1;
            if (vector >= limit)
                vector -= 2 * limit;
        } else if (code < 0) {
            vector -= ((-code - 1) << size) + residual + 1;
            if (vector < -limit)
                vector += 2 * limit;
        }
        if ((!s && decoder->full_pel_forward_vector) || (s == 1 && decoder->full_pel_backward_vector))
            vector <<= 1;
        decoder->motion_vector_predictor[r][s][t] = vector;
    }
}
