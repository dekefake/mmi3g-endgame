#line 1 "frame_rate.c"
#include "codec.h"

float frame_rate_code_to_float(unsigned code)
{
    float rate;

    switch (code) {
    case 1:
        rate = 7.5f;
        break;
    case 2:
        rate = 10.0f;
        break;
    case 3:
        rate = 15.0f;
        break;
    case 4:
        rate = 24.0f;
        break;
    case 5:
        rate = 25.0f;
        break;
    default:
        rate = 30.0f;
        break;
    }
    return rate;
}
