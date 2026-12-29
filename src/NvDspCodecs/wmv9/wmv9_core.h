#ifndef WMV9_CORE_H
#define WMV9_CORE_H

enum { PICTURE_I, PICTURE_P, PICTURE_B, PICTURE_SKIPPED, PICTURE_BI };
enum { FRAME_PROGRESSIVE, FRAME_INTERLACED, FRAME_FIELDS };

typedef struct {
    unsigned word;
    unsigned *next;
    unsigned next_word;
    int bits;
    unsigned char *end;
    int consumed;
} Wmv9Bits;

typedef struct {
    int y;
    int u;
    int v;
    int id;
    int unknown_16;
} Wmv9Frame;

typedef struct {
    char unknown_0[28];
    unsigned char has_second;
    unsigned dma[2];
} Wmv9Prediction;

typedef struct {
    int unknown_0[5];
    int prefix_count;
    int unknown_24;
    int *codes;
    int *prefixes;
    int *unknown_36;
    int unknown_40[3];
} Wmv9Vlc;

typedef struct {
    int unknown_0;
    int *table;
    int unknown_8[11];
} Wmv9RunLevel;

typedef struct {
    int value;
    int *codes;
} Wmv9VlcPrefix;

typedef struct {
    int *codes;
    Wmv9VlcPrefix *prefixes;
} Wmv9VlcTable;

typedef struct {
    char unknown_0[60];
    unsigned char count;
} Wmv9Blocks;

typedef struct Wmv9Decoder Wmv9Decoder;

struct Wmv9Decoder {
    char unknown_0[216];
    Wmv9Bits *bits;
    unsigned short mb_width;
    unsigned short mb_height;
    unsigned short mb_count;
    unsigned char interlaced_source;
    char unknown_227[186];
    signed char quantizer;
    char unknown_414[2];
    unsigned char fast_chroma;
    unsigned char mv_range;
    unsigned char range_k_x;
    unsigned char range_k_y;
    char unknown_420[6];
    short range_x;
    short range_y;
    short range_max_x;
    short range_max_y;
    char unknown_434[6];
    short width;
    short height;
    short coded_width;
    short coded_height;
    short chroma_width;
    short chroma_height;
    short stride;
    short chroma_stride;
    short lines;
    short chroma_lines;
    int origin;
    int chroma_origin;
    int stride_16;
    int chroma_stride_8;
    int current_y;
    int current_u;
    int current_v;
    int reference_y;
    int reference_u;
    int reference_v;
    int unknown_500;
    char unknown_504[29];
    unsigned char second_field;
    unsigned char top_field_first;
    char unknown_535[317];
    int field_scale[5];
    int field_scale_b[5];
    char unknown_892[8];
    int frame_coding;
    char unknown_904[51];
    unsigned char frames_swapped;
    char unknown_956[120];
    unsigned char unknown_1076[3];
    unsigned char unknown_1079[3];
    char unknown_1082[6];
    const unsigned char *scan_horizontal;
    const unsigned char *scan_vertical;
    char unknown_1096[4];
    const unsigned char *scan_inter;
    const unsigned char *scan_8x4;
    const unsigned char *scan_4x8;
    const unsigned char *scan_4x4;
    char unknown_1116[24];
    int unknown_1140;
    int unknown_1144;
    int unknown_1148;
    char unknown_1152[52];
    Wmv9Frame frames[5];
    char unknown_1304[3];
    unsigned char unknown_1307;
    char unknown_1308[4];
    int unknown_1312;
    int unknown_1316;
    char unknown_1320[1];
    unsigned char unknown_1321;
    unsigned char unknown_1322;
    unsigned char unknown_1323;
    char unknown_1324[12];
    int bfraction_scale;
    char unknown_1340[44];
    int bfraction_numerator;
    int bfraction_denominator;
    char unknown_1392[13];
    unsigned char planes_copied;
    char unknown_1406[2];
    int unknown_1408;
    unsigned char unknown_1412;
    char unknown_1413[35];
    Wmv9Frame *first_field_reference;
    Wmv9Frame *second_field_reference;
    int unknown_1456;
    int unknown_1460;
    int unknown_1464;
    int unknown_1468;
    int unknown_1472;
    int first_reference_y;
    int first_reference_u;
    int first_reference_v;
    int second_reference_y;
    int second_reference_u;
    int second_reference_v;
    char unknown_1500[12];
    unsigned char unknown_1512;
    char unknown_1513[11];
    int picture_type;
    char unknown_1528[8];
    unsigned char unknown_1536;
    unsigned char unknown_1537;
    char unknown_1538[7];
    unsigned char unknown_1545;
    char unknown_1546[6];
    int unknown_1552;
    char unknown_1556[2908];
    int unknown_4464;
    char unknown_4468[36];
};

#endif
