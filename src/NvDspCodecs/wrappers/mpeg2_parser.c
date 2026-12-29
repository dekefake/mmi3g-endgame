#include "mpeg2_parser.h"

#define IS_START_CODE(word) ((word) >> 8 == MPEG2_START_CODE_PREFIX)
#define ENDS_PICTURE(word) \
    ((word) == MPEG2_SEQUENCE_END || (word) == MPEG2_GOP_START || (word) == MPEG2_SEQUENCE_START || (word) == MPEG2_PICTURE_START)
#define RESET_SCAN(codec) \
    { \
        (codec)->unknown_476 = 0; \
        (codec)->unknown_472 = 0; \
        (codec)->unknown_468 = 0; \
        (codec)->unknown_480 = -1; \
    }

void mpeg2_scan_reset(Codec *codec)
{
    RESET_SCAN(codec);
}

int mpeg2_scan_picture(Codec *codec, unsigned *consumed)
{
    unsigned char *restrict data;
    unsigned word;
    unsigned position;
    unsigned old_state;
    int result = 0;

    if (codec->unknown_496) {
        RESET_SCAN(codec);
        return result;
    }
    *consumed = 0;
    data = codec->read_pointer + codec->unknown_476;
    old_state = codec->unknown_468;
    word = codec->unknown_480;
    for (position = codec->unknown_476; position < codec->inBufRemaining; position++) {
        word = (word << 8) + *data++;
        if (IS_START_CODE(word)) {
            if (codec->unknown_468 == 0 && word == MPEG2_PICTURE_START) {
                codec->unknown_468 = MPEG2_IN_PICTURE;
                codec->unknown_472 = 0;
            } else if (codec->unknown_468 == MPEG2_IN_PICTURE && ENDS_PICTURE(word)) {
                RESET_SCAN(codec);
                return result;
            }
        }
    }
    codec->unknown_476 = position;
    codec->unknown_480 = word;
    if (old_state == codec->unknown_468)
        codec->unknown_472 += codec->unknown_464;
    else
        codec->unknown_472 = 0;
    if (codec->unknown_472 == MPEG2_MAX_WAITS || codec->unknown_468 == 0) {
        RESET_SCAN(codec);
    } else {
        result = 1;
    }
    return result;
}

int mpeg2_needs_data(Codec *codec)
{
    unsigned char *restrict data;
    unsigned word;
    unsigned position;

    data = codec->read_pointer + codec->unknown_488;
    word = codec->unknown_492;
    for (position = codec->unknown_488; position < codec->inBufRemaining; position++) {
        word = (word << 8) + *data++;
        if (IS_START_CODE(word)) {
            if (codec->unknown_484 == 0 && word == MPEG2_PICTURE_START) {
                codec->unknown_484 = MPEG2_IN_PICTURE;
            } else if (codec->unknown_484 == MPEG2_IN_PICTURE && ENDS_PICTURE(word)) {
                codec->unknown_488 = 0;
                codec->unknown_484 = 0;
                codec->unknown_492 = -1;
                return 1;
            }
        }
    }
    codec->unknown_488 = position;
    codec->unknown_492 = word;
    return 0;
}

int mpeg2_find_start_code(unsigned char *data, unsigned size, unsigned code, unsigned char **found)
{
    unsigned word;

    word = data[0];
    word = (word << 8) + data[1];
    word = (word << 8) + data[2];
    word = (word << 8) + data[3];
    data += 4;
    while (size && word != code) {
        word = (word << 8) + *data++;
        size--;
    }
    if (word != code)
        return 1;
    *found = data;
    return 0;
}

int mpeg2_parse_sequence_header(Codec *codec)
{
    Mpeg2Stream *stream = (Mpeg2Stream *)codec;
    unsigned char *data;
    unsigned word;
    int result;

    result = mpeg2_find_start_code(codec->read_pointer, codec->inBufRemaining, MPEG2_SEQUENCE_START, &data);
    if (result)
        return 1;
    stream->mpeg2 = 0;
    stream->width = (data[0] << 4) + (data[1] >> 4);
    stream->height = ((data[1] & 15) << 8) + data[2];
    switch (data[3] & 15) {
    case 0:
    case 1:
    case 2:
    case 3:
        stream->frame_rate = 25;
        break;
    case 4:
    case 5:
        stream->frame_rate = 30;
        break;
    default:
        stream->frame_rate = 30;
        break;
    }
    data += 7;
    if (data[0] & 2)
        data += 64;
    if (data[0] & 1)
        data += 64;
    data++;
    word = data[0];
    word = (word << 8) + data[1];
    word = (word << 8) + data[2];
    word = (word << 8) + data[3];
    if (word == MPEG2_EXTENSION_START) {
        data += 4;
        if (*data >> 4 == 1) {
            data++;
            stream->mpeg2 = 1;
            stream->progressive = *data & 8;
        } else {
            stream->progressive = 0;
        }
    }
    return 0;
}

int mpeg2_parse_picture_header(Codec *codec, Mpeg2PictureHeader *header)
{
    Mpeg2Stream *stream = (Mpeg2Stream *)codec;
    unsigned char *data;

    if (mpeg2_find_start_code(codec->read_pointer, codec->inBufRemaining, MPEG2_PICTURE_START, &data) == 1)
        return 1;
    data++;
    header->type = (*data >> 3) & 7;
    if (stream->mpeg2) {
        if (mpeg2_find_start_code(data, codec->inBufRemaining - (data - codec->read_pointer), MPEG2_EXTENSION_START, &data) == 1)
            return 1;
        if ((*data >> 4) != 8)
            return 1;
        data += 2;
        header->structure = *data++ & 3;
        header->top_field_first = *data >> 7;
        header->repeat_first_field = (*data++ >> 1) & 1;
        header->progressive = *data >> 7;
    }
    return 0;
}

int mpeg2_parse_gop_header(Codec *codec, Mpeg2GopHeader *header)
{
    unsigned char *data;

    if (mpeg2_find_start_code(codec->read_pointer, codec->inBufRemaining, MPEG2_GOP_START, &data) == 1)
        return 1;
    data += 3;
    header->closed = *data & 0x40;
    return 0;
}
