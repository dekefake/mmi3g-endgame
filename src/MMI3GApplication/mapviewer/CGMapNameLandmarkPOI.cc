/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGMapNameIconD2Ev=0x0929d8d4 _ZN20CGMapNameLandmarkPOID1Ev=0x0929d3c4 _ZN20CGMapNameLandmarkPOID0Ev=0x0929d3ec _ZTV20CGMapNameLandmarkPOI=0x09a00b18 _ZdlPv=0x0807e414 _ZN20CGMapNameLandmarkPOIC1Ev=0x0929d380 _ZN13CGMapNameIconC2Ev=0x0929d79c _ZN17CGMapStyleTextureC1Ei=0x092afae4 */
#define MAPNAME_FILE "s_09a00c24"
#include "CGMapNameLandmarkPOI.h"

CGMapNameLandmarkPOI::~CGMapNameLandmarkPOI()
{
    m_store = 0;
}

void CGMapNameLandmarkPOI::set(CGMapNameContext *view, const SGMapNameSource &source)
{
    m_style = source.m_style;
    m_state = StateHidden;
    m_position = m_geoPosition = source.m_position;
    view->toDisplay(m_position);
    m_landmark = source.m_image;
    m_store = static_cast<CGMapLandmarkStore *>(source.m_label);
}

void CGMapNameLandmarkPOI::resetImages(CGMapNameDrawContext *context)
{
    m_target.forgetImage();
    m_target.release(context);
}

CGMapNameLandmarkPOI::CGMapNameLandmarkPOI()
    : m_landmark(0), m_store(0), m_texture(0)
{
}
