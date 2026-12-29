#include "h264_slice.h"

void longjmp(int *env, int code);

void H264(abort_decode)(int code, int *env)
{
    longjmp(env, code);
    for (;;)
        ;
}
