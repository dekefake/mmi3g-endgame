#include "mpeg4dec.h"

void mpeg4_parse_vol_start(Mpeg4Stream *stream, Mpeg4Decoder *decoder)
{
    Mpeg4Bits *bits = stream->bits;
    unsigned short code;

    if ((mpeg4_show_bits(bits, 32) & ~15) == 0x120) {
        stream->no_start_code = 0;
        mpeg4_skip_bits(bits, 32, decoder->error_env);
        code = mpeg4_get_bits(bits, decoder->error_env, 9);
        stream->random_accessible = code >> 8;
        stream->object_type = code;
    }
}

void mpeg4_require_vol_start(Mpeg4Stream *stream, Mpeg4Decoder *decoder)
{
    Mpeg4Bits *bits = stream->bits;
    unsigned short code;

    if ((mpeg4_show_bits(bits, 32) & ~15) == 0x120) {
        stream->no_start_code = 0;
        mpeg4_skip_bits(bits, 32, decoder->error_env);
        code = mpeg4_get_bits(bits, decoder->error_env, 9);
        stream->random_accessible = code >> 8;
        stream->object_type = code;
    } else {
        mpeg4_longjmp(decoder->error_env, MPEG4_NO_VOL_START_CODE);
    }
}
