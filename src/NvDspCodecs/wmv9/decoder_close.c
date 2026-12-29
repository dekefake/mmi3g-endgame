#include "wmv9_core.h"

extern int clear_decoder(Wmv9Decoder *decoder);

int fn_8071cb28(Wmv9Decoder *decoder)
{
    int result = 0;

    if (decoder)
        result = clear_decoder(decoder);
    return result;
}

int fn_8071cb6c(Wmv9Decoder *decoder)
{
    int result = 7;

    if (decoder)
        result = clear_decoder(decoder);
    return result;
}
