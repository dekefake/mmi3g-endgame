/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __fpscr_values=0x09a61230 */

#include "CSPHMapViewerStub.h"

void CSPHMapViewerStub::setZoomLevel(float value)
{
    if (m_states[8] == 2 && m_attributes.m_zoomLevel == value)
        return;
    m_attributes.m_zoomLevel = value;
    sendAttribute(0xc0000000);
}

void CSPHMapViewerStub::setRecommendedZoom(float value)
{
    if (m_states[20] == 2 && m_attributes.m_recommendedZoom == value)
        return;
    m_attributes.m_recommendedZoom = value;
    sendAttribute(0xc0000015);
}
