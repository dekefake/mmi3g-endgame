/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN13CGMapViewCtrlC2Eih=0x0811e550 _ZN18CMapTypeScalesListC1Ev=0x08120850 _ZN14CMapTypeScalesC1Ev=0x08d67638 _ZTV19CGManoeuverZoomCtrl=0x093eb994 _ZN19CGManoeuverZoomCtrlC1EP13CGNavPosition=0x081208f0 */
#include "CGZoomCtrl.h"

CGManoeuverZoomCtrl::CGManoeuverZoomCtrl(CGNavPosition *position)
    : CGMapViewCtrl(-4, 255), m_isEnabled(0), m_isInfoSent(1), m_scale(0.0f), m_position(position)
{
}
