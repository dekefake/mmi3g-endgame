#ifndef MPEG2_PARSER_H
#define MPEG2_PARSER_H

#include "codec.h"

#define MPEG2_START_CODE_PREFIX 1
#define MPEG2_PICTURE_START 0x100
#define MPEG2_SEQUENCE_START 0x1b3
#define MPEG2_EXTENSION_START 0x1b5
#define MPEG2_SEQUENCE_END 0x1b7
#define MPEG2_GOP_START 0x1b8

#define MPEG2_IN_PICTURE 3
#define MPEG2_MAX_WAITS 10

typedef struct {
    unsigned char type;
    unsigned char top_field_first;
    unsigned char repeat_first_field;
    unsigned char progressive;
    unsigned char structure;
} Mpeg2PictureHeader;

typedef struct {
    unsigned short closed;
} Mpeg2GopHeader;

typedef struct {
    Codec codec;
    unsigned unknown_504[2];
    unsigned short unknown_512;
    unsigned short width;
    unsigned short height;
    unsigned short searching;
    unsigned short skip_count;
    unsigned short wanted_start_code;
    unsigned short mpeg2;
    unsigned short progressive;
    unsigned unknown_528[86];
    unsigned frame_rate;
} Mpeg2Stream;

extern void mpeg2_scan_reset(Codec *codec);
extern int mpeg2_scan_picture(Codec *codec, unsigned *consumed);
extern int mpeg2_needs_data(Codec *codec);
extern int mpeg2_find_start_code(unsigned char *data, unsigned size, unsigned code, unsigned char **found);
extern int mpeg2_parse_sequence_header(Codec *codec);
extern int mpeg2_parse_picture_header(Codec *codec, Mpeg2PictureHeader *header);
extern int mpeg2_parse_gop_header(Codec *codec, Mpeg2GopHeader *header);

#endif
