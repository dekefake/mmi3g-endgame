/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CDABTunerPresCtrl.h"

CDABSeekService &CDABDevice::getSeekService()
{
    return m_seekService;
}
