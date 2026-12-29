#ifndef MP3DEC_HEADER_H
#define MP3DEC_HEADER_H

typedef struct {
    int sync;
    int layer;
    int protection_absent;
    int bitrate_index;
    int sampling_index;
    int padding;
    int private_bit;
    int mode;
    int mode_extension;
    int copyright;
    int original;
    int emphasis;
    int version;
} Mp3DecHeader;

#endif
