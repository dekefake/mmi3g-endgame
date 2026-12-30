/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#include "CWhereAmI.h"

const CAddressName *CVicinityDescription::address() const
{
    return &m_address;
}
