#include "ac3_decode.h"

void ac3_scale_mantissas(Ac3Channel *channel, const Ac3Gain *gain, const unsigned char **bap, int *coefficients, const short *exponents)
{
    short start = channel->start;
    short count;

    if (channel->unknown_1c == 0) {
        count = fn_809aee00(coefficients + start, channel->mantissas + channel->start, *bap + start, exponents + start,
                            channel->end - start, _sadd(gain->mantissa, 0x8000) >> 16, gain->exponent);
        channel->start += count;
    } else {
        fn_809aeb00(coefficients + start, channel->mantissas + channel->start, *bap + start, exponents + start, gain->mantissa,
                    gain->exponent, channel->cplco_mantissas, channel->cplco_exponents, channel->start, channel->end);
        channel->start = channel->end;
    }
}
