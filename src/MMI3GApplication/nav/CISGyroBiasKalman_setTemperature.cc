/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CISGyroBiasKalman.h"

struct SBiasTemperature {
    int m_0[119];
    short m_temperature;
    short m_478[19];
    int m_count;
};

static inline int isNewTemperature(short temperature, short previous)
{
    return previous != temperature && temperature;
}

int CISGyroBiasKalman::setTemperature(short temperature)
{
    SBiasTemperature *bias = (SBiasTemperature *)this;
    if (!isNewTemperature(temperature, bias->m_temperature))
        return 0;
    bias->m_temperature = temperature;
    bias->m_count = 0;
    evaluate();
    return 1;
}
