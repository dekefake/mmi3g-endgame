/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
#include "CGMapViewerApp.h"

void CGMapScaleSource::setListener(int isEnabled)
{
    if (!isEnabled)
        m_proxy->setEnabled(m_isEnabled);
}
