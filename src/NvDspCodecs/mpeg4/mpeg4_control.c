#include "mpeg4dec.h"

int mpeg4_set_output_width(Mpeg4Decoder *decoder, Mpeg4Params *params)
{
    decoder->output_width = params->padded_width;
    return 0;
}
