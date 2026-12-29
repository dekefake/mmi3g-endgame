#include "aac_adts.h"

int adts_read_syncword(AdtsHeader *header, AacBitBuffer *buffer)
{
    int error = 0;

    header->syncword = aac_get_bits(buffer, 12);
    if (header->syncword == ADTS_SYNCWORD) {
        return error;
    }
    error = AAC_ERROR_ADTS_SYNC;
    return error;
}

int adts_find_syncword(AdtsHeader *header, AacBitBuffer *buffer)
{
    int error = 0;

    header->syncword = aac_get_bits(buffer, 12);
    while (header->syncword != ADTS_SYNCWORD) {
        aac_skip_bits(buffer, -4);
        if (buffer->bits_left < 12) {
            error = AAC_ERROR_ADTS_SYNC;
            return error;
        }
        header->syncword = aac_get_bits(buffer, 12);
        if (header->syncword == ADTS_SYNCWORD) {
            aac_skip_bits(buffer, -12);
            error = AAC_ERROR_ADTS_SYNC;
            return error;
        }
    }
    return error;
}
