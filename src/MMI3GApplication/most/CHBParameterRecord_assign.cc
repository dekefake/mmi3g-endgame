/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBLogFuncPropDynamicArrayOfRecord.h"

CHBParameterRecord &CHBParameterRecord::operator=(const CHBParameterRecord &other)
{
    if (this != &other) {
        m_tag = other.m_tag;
        m_parameters = other.m_parameters;
    }
    return *this;
}
