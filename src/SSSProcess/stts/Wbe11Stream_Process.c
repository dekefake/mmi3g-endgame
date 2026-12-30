/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "stts.h"

int Wbe11Stream_Process(struct ShiftStream *stream)
{
    int ret = -2;
    int err;
    int i;
    int shift;
    int flags;
    short *in;
    short *out;

    if (stream != 0 && stream->state != 0 && stream->in != 0) {
        in = stream->in;
        out = stream->state->samples;
        shift = stream->state->shift;
        for (i = 0; i < 240; i++)
            *out++ = *in++ >> shift;
        err = Acelp_Encode(stream);
        if (err == -1) {
            flags = Wbe11Stream_GetFlags(stream);
            if (flags != 0) {
                if (flags & 31)
                    err = 0;
                if (flags & 32)
                    err = 0;
                if (flags & 64)
                    err = 0;
            }
        }
        ret = err;
    }
    return ret;
}
