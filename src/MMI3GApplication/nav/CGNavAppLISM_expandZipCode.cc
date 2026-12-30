/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGNavAppLISM.h"

void CGNavAppLISM::expandZipCode()
{
    m_isZipCodePending = 1;
    m_app->navDevCtrl()->requestLI_ExpandZipCode(this, m_state.m_currentLD);
}
