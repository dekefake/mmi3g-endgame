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
void ac3_interleave(int *samples, int *scratch);
void ac3_clear_channels(const short *present, int *samples[6], short count);
void ac3_clear_overlap(int (*overlap)[128]);

short fn_809aee00(int *coefficients, const int *mantissas, const unsigned char *bap, const short *exponents, short count,
                  short gain_mantissa, short gain_exponent);
void fn_809aeb00(int *coefficients, const int *mantissas, const unsigned char *bap, const short *exponents,
                 int gain_mantissa, short gain_exponent, int *cplco_mantissas, short *cplco_exponents, short start, short end);

#endif
