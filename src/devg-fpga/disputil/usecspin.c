#include "disputil.h"

#include <time.h>

void disp_usecspin(unsigned usecs)
{
    nanospin_ns(usecs * 1000);
}

int disp_usecspin_init(void)
{
    return nanospin_calibrate(1);
}
