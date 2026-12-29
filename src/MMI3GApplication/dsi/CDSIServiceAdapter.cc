/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CDSIShellSA.h"

const char *CDSIServiceAdapter::name() const
{
    return m_name;
}

int CDSIServiceAdapter::instance() const
{
    return m_instance;
}
