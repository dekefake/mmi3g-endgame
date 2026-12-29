/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHTmcShmPresCtl.h"

int CTmcCommand::get4() const
{
    return m_4;
}

int CTmcCommand::get8() const
{
    return m_8;
}

int CTmcCommand::get12() const
{
    return m_12;
}
