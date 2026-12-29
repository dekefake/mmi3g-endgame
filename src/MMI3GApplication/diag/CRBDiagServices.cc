/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CRBDiagBlockFactory.h"

const CRBDiagConnection *CRBDiagServices::first() const
{
    return m_44;
}

const CRBDiagConnection *CRBDiagServices::unknown() const
{
    return m_unknown;
}
