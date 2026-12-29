/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "MapPresCtrl.h"

const CTargetPois &MapPresCtrl_Nav::targetPois() const
{
    return m_targetPois;
}
