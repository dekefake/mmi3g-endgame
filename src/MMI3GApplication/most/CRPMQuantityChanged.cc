/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CRPMEvent.h"

int CRPMQuantityChanged::quantity() const
{
    return m_quantity;
}

CJobTable *CRPMQuantityChanged::table() const
{
    return m_table;
}
