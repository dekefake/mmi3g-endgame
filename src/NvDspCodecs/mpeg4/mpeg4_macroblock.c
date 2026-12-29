#include "mpeg4dec.h"

void fn_8096bec0(void *output, Mpeg4Decoder *decoder, int unknown_3);
void fn_8096d420(void *output, Mpeg4Vector *vectors, Mpeg4Frame *reference, int unknown_4, int unknown_5,
                 Mpeg4Decoder *decoder, int unknown_7);
void mpeg4_decode_residual(void *output, Mpeg4Decoder *decoder);

void mpeg4_decode_partitioned_p_macroblock(unsigned char * restrict header, unsigned flags, void *output,
                                           Mpeg4Decoder *decoder)
{
    decoder->cbp = header[1];
    decoder->mb_type = decoder->mb_types[decoder->mb_index];
    mpeg4_clear_macroblock_info(decoder);
    if (decoder->mb_type) {
        decoder->next_quant = decoder->quant;
        if (decoder->mb_type == 11) {
            decoder->quant = header[2];
            if ((unsigned char)(flags >> 1) == 1)
                decoder->next_quant = header[2];
        }
    }
    fn_8096bec0(output, decoder, 0);
    fn_8096d420(output, decoder->vector_7c, decoder->previous, 0, 0, decoder, 0);
    mpeg4_decode_residual(output, decoder);
}
