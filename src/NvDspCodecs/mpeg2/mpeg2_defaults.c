#include "mpeg2_decoder.h"

void mpeg2_set_defaults(Mpeg2Decoder *decoder, int version)
{
    const unsigned char *scan = decoder->tables->zigzag_scan;

    if (version == 1) {
        decoder->is_mpeg2 = 0;
        decoder->progressive_sequence = 1;
        decoder->chroma_format = 1;
        decoder->frame_rate_extension_n = 0;
        decoder->frame_rate_extension_d = 0;
        decoder->intra_dc_precision = 0;
        decoder->frame_pred_frame_dct = 1;
        decoder->concealment_motion_vectors = 0;
        decoder->q_scale_type = 0;
        decoder->intra_vlc_format = 0;
        decoder->alternate_scan = 0;
        decoder->repeat_first_field = 0;
        decoder->chroma_420_type = 1;
        decoder->progressive_frame = 1;
        decoder->picture_structure = FRAME_PICTURE;
        decoder->scan = scan;
        decoder->last_macroblock_intra = 0;
        decoder->mb_width = decoder->horizontal_size >> 4;
        decoder->mb_height = decoder->vertical_size >> 4;
        decoder->current_intra_scale = (short *)decoder->intra_quantiser_matrix;
        decoder->current_non_intra_scale = (short *)decoder->non_intra_quantiser_matrix;
        decoder->read_motion_vector = mpeg2_read_vector_mpeg1;
        decoder->motion_compensate = mpeg2_predict_frame;
    } else {
        decoder->is_mpeg2 = 1;
        decoder->full_pel_forward_vector = 0;
        decoder->forward_f_code = 7;
        decoder->full_pel_backward_vector = 0;
        decoder->read_motion_vector = mpeg2_read_vectors;
        decoder->backward_f_code = 7;
    }
}
