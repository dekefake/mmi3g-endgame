#ifndef AC3_DECODE_H
#define AC3_DECODE_H

#include "ac3_xdm.h"

int clamped_norm(int value, int limit);

Ac3Message ac3dec_decode_frame(Ac3State *state, void *coefficients, Ac3Config config);
void ac3_start_block(Ac3State *state);
void fn_809c54e0(Ac3State *state);
void fn_809c8a80(Ac3Gain *gain, Ac3OutputMode *output, void *unknown, Ac3Bsi *bsi, Ac3BlockState *block, Ac3ExtendedBsi *xbsi,
                 const Ac3Tables *tables);
void fn_809be960(Ac3State *state, void *coefficients, int **channels, short *unknown_26);
short fn_809ac060(int channel, Ac3OutputMode *output, int (*overlap)[128], void *coefficients, int **channels, short unknown_26,
                  short *dialnorm, const void *table);
void fn_809ad6e0(void *coefficients, int *samples, short exponent, short output_24_bits);
void ac3_imdct_fft(int blksw, int *restrict samples, short *exponent, int *restrict scratch, const Ac3Tables *tables);
void fn_807c9be0(const void *twiddles, int count, int *input, int *output);
void ac3_interleave(int *samples, int *scratch);
void ac3_clear_channels(const short *present, int *samples[6], short count);
void ac3_clear_overlap(int (*overlap)[128]);

void ac3_bit_allocation(Ac3BitAllocation *allocation, Ac3Channel *channel, short *psd, Ac3BlockState *block, short fscod,
                        void *unknown, Ac3State *state);
void ac3_unpack_mantissas(Ac3MantissaGroups *groups, Ac3BitAllocation *allocation, Ac3BlockState *block, Ac3Channel *channel,
                          int *mantissas, Ac3Bitstream *stream, Ac3State *state);
void fn_809bf2c0(Ac3MantissaGroups *groups, Ac3BitAllocation *allocation, Ac3BlockState *block, Ac3Channel *channel,
                 int *mantissas, Ac3Bitstream *stream, Ac3State *state);
void fn_809bf820(const signed char *bap, int *mantissas, int count, int dithflag, short *seed, int dither_scale, short *bit,
                 short *word, const short **next, unsigned short *codes, short *counts, const Ac3TablePointers *tables);
void ac3_scale_mantissas(Ac3Channel *channel, const Ac3Gain *gain, const Ac3BitAllocation *allocation, int *mantissas,
                         const short *scratch);
void ac3_decode_channel(Ac3Bitstream *stream, Ac3Channel *channel, const Ac3Gain *gain, Ac3MantissaGroups *groups, void *unknown,
                        Ac3BitAllocation *allocation, Ac3BlockState *block, short fscod, Ac3State *state);

short fn_809aee00(int *coefficients, const int *mantissas, const signed char *exponents, const short *unknown, short count,
                  short gain_mantissa, short gain_exponent);
void fn_809aeb00(int *coefficients, const int *mantissas, const signed char *exponents, const short *unknown,
                 int gain_mantissa, short gain_exponent, int *cplco_mantissas, short *cplco_exponents, short start, short end);

#endif
