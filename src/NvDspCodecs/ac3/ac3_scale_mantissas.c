#include "ac3_decode.h"

void ac3_scale_mantissas(Ac3Channel *channel, const Ac3Gain *gain, const Ac3BitAllocation *allocation, int *mantissas,
                         const short *scratch)
{
    short start = channel->start;
    short count;

    if (channel->unknown_1c == 0) {
        count = fn_809aee00(mantissas + start, channel->mantissas + channel->start, allocation->exponents + start, scratch + start,
                            channel->end - start, _sadd(gain->mantissa, 0x8000) >> 16, gain->exponent);
        channel->start += count;
    } else {
        fn_809aeb00(mantissas + start, channel->mantissas + channel->start, allocation->exponents + start, scratch + start,
                    gain->mantissa, gain->exponent, channel->cplco_mantissas, channel->cplco_exponents, channel->start, channel->end);
        channel->start = channel->end;
    }
}
