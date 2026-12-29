/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer -Isrc/MMI3GApplication/browser */

#include "CGMapLayerManagerImpl.h"

void CSGMapWindow::setPriority(int priority)
{
    m_priority = priority;
}
