#include "wmv9_core.h"

extern void *memset(void *to, int value, unsigned size);

extern const unsigned char wmv9_scan_8x8_inter[], wmv9_scan_8x8_horiz[], wmv9_scan_8x8_vert[];
extern const unsigned char wmv9_scan_8x4_inter[], wmv9_scan_4x8_inter[], wmv9_scan_4x4_inter[];

int get_chroma_origin(Wmv9Decoder *decoder)
{
    return decoder->chroma_origin;
}

int clear_decoder(Wmv9Decoder *decoder)
{
    if (decoder)
        memset(decoder, 0, sizeof *decoder);
    return 0;
}

int fn_8071cb28(Wmv9Decoder *decoder)
{
    int result = 0;

    if (decoder)
        result = clear_decoder(decoder);
    return result;
}

int fn_8071cb6c(Wmv9Decoder *decoder)
{
    int result = 7;

    if (decoder)
        result = clear_decoder(decoder);
    return result;
}

void select_scans(Wmv9Decoder *decoder)
{
    decoder->scan_horizontal = wmv9_scan_8x8_horiz;
    decoder->scan_vertical = wmv9_scan_8x8_vert;
    decoder->scan_8x4 = wmv9_scan_8x4_inter;
    decoder->scan_4x8 = wmv9_scan_4x8_inter;
    decoder->scan_4x4 = wmv9_scan_4x4_inter;
    decoder->scan_inter = wmv9_scan_8x8_inter;
}

void reset_macroblock_quantizer(Wmv9Decoder *decoder)
{
    decoder->unknown_1321 = 0;
    decoder->unknown_1322 = 0;
    decoder->unknown_1552 = 0;
    decoder->unknown_1323 = decoder->quantizer;
}

void reset_picture_state(Wmv9Decoder *decoder)
{
    decoder->unknown_500 = 0;
    decoder->unknown_1537 = 0;
    decoder->unknown_1536 = 0;
    decoder->unknown_1512 = 0;
    decoder->interlaced_source = 0;
    decoder->unknown_1412 = 0;
    decoder->unknown_1140 = 0;
    decoder->unknown_1144 = 0;
    decoder->unknown_1148 = 0;
    decoder->unknown_1408 = -1;
    memset(decoder->unknown_1076, 0, sizeof decoder->unknown_1076);
    memset(decoder->unknown_1079, 0, sizeof decoder->unknown_1079);
    decoder->fast_chroma = 0;
}
