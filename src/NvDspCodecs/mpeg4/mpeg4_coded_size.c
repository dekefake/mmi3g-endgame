#include "mpeg4dec.h"

int mpeg4_read_coded_size(Mpeg4Params *params, unsigned *width, unsigned *height)
{
    Mpeg4Bits bits;
    jmp_buf env;
    volatile int started = 0;
    int result;
    int code;

    code = mpeg4_setjmp(env);
    if (code == 1)
        code = 0;
    result = code;
    if (!started) {
        started = 1;
        bits.position = (params->header & 3) * 8;
        bits.data = (unsigned *)(params->header & ~3);
        bits.size = params->header_size * 8;
        result = mpeg4_parse_size(&bits, width, height, env);
    }
    return result;
}
