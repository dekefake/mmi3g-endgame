/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CDiagParameters.h"

EDiagParameterType CDiagParameter::type() const
{
    return m_type;
}

unsigned CDiagParameter::length() const
{
    return m_size;
}

const unsigned char *CDiagParameter::data() const
{
    return m_data;
}
