#define H264_MAIN
#include "h264mp_types.h"

void fn_808f12b0(H264Decoder *decoder);
void fn_808f1a00(H264Decoder *decoder);

void fn_808f1668(H264Decoder *decoder)
{
    fn_808f12b0(decoder);
    fn_808f1a00(decoder);
}
