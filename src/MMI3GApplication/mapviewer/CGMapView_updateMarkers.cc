/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMapView.h"

void CGMapView::updateMarkers(int id)
{
    m_hasSelectedPois = 1;
    m_selectedPois |= id;
}
