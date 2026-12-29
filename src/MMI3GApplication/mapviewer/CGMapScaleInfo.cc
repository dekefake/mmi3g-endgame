/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN14CGMapScaleInfoC1Ev=0x08111654 */
#include "CGMapViewerApp.h"

CGMapScaleInfo::CGMapScaleInfo() : m_time(0), m_scale(0.0f)
{
}

CGMapScaleInfo &CGMapScaleInfo::operator=(const CGMapScaleInfo &other)
{
    if (this != &other) {
        m_time = other.m_time;
        m_scale = other.m_scale;
    }
    return *this;
}
