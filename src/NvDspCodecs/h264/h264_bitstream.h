#ifndef H264_BITSTREAM_H
#define H264_BITSTREAM_H

#ifdef H264_MAIN
#define H264(name) h264mp_##name
#else
#define H264(name) h264bp_##name
#endif

#define NULL 0

typedef struct H264Decoder H264Decoder;

typedef struct {
    unsigned position;
#ifdef H264_MAIN
    unsigned *data;
    unsigned size;
#else
    unsigned size;
    unsigned *data;
#endif
    H264Decoder *decoder;
} Bitstream;

enum { EXP_GOLOMB_UE = 1, EXP_GOLOMB_SE = 2, EXP_GOLOMB_TE = 3 };

unsigned H264(read_bits)(Bitstream *bits, int count);
unsigned char H264(read_bit)(Bitstream *bits);
int H264(skip_bits)(Bitstream *bits, int count);
unsigned char H264(ceil_log2)(unsigned value);
int H264(byte_aligned)(Bitstream *bits);
int H264(read_exp_golomb)(unsigned *start, int range, unsigned *next, int kind, unsigned position, unsigned *data);

#define READ_UE(bits) H264(read_exp_golomb)(&(bits)->position, 0, &(bits)->position, EXP_GOLOMB_UE, (bits)->position, (bits)->data)
#define READ_SE(bits) H264(read_exp_golomb)(&(bits)->position, 0, &(bits)->position, EXP_GOLOMB_SE, (bits)->position, (bits)->data)

#endif
