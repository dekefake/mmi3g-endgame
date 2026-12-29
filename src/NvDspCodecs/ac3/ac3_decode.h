#ifndef AC3_DECODE_H
#define AC3_DECODE_H

#include "ac3_xdm.h"

int clamped_norm(int value, int limit);

short fn_809aee00(int *coefficients, const int *mantissas, const unsigned char *bap, const short *exponents, short count,
                  short gain_mantissa, short gain_exponent);
void fn_809aeb00(int *coefficients, const int *mantissas, const unsigned char *bap, const short *exponents,
                 int gain_mantissa, short gain_exponent, int *cplco_mantissas, short *cplco_exponents, short start, short end);

#endif
