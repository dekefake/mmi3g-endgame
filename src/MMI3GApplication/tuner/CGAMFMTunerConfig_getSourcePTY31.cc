/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGAMFMTunerConfig.h"

int CGAMFMTunerConfig::getSourcePTY31() const
{
    return m_sourcePTY31 != -2 ? m_sourcePTY31 : m_sourceTA;
}
