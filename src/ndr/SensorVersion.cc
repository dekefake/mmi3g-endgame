/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
#include "GyroBiasKalman.h"

const char *CISGyroBiasKalman::Version()
{
    return "SEN 12.168.0";
}

const char *CISGyroBiasKalman::VersionDate()
{
    return "2007-08-8";
}
