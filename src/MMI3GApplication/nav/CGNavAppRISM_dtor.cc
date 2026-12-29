/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZTV12CGNavAppRISM=0x093f6bac _ZN23CGNavAppPersistentRouteD1Ev=0x08137154 _ZN22CSGNavAppEventListenerD2Ev=0x08108b10 _ZN22CGNavAppPersistentFlagD1Ev=0x08137114 _ZN20CGNavAppStateMachineD2Ev=0x08150ba4 _ZN12CGNavAppRISMD1Ev=0x0813bb28 _ZN12CGNavAppRISMD0Ev=0x0813ba3c _ZdlPv=0x0807e414 _ZN15CNavRouteOptionD1Ev=0x0833d48c _ZN19CNavLocationDetailsD1Ev=0x08112304 */
#include "CGNavAppStateMachines.h"

CGNavAppRISM::~CGNavAppRISM()
{
    m_ctrl->getNav()->cancelNotification(0xc0000037, this);
    m_ctrl->getNav()->cancelNotification(0xc0000035, this);
    m_ctrl->getNav()->cancelNotification(0xc0000038, this);
}
