/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN13CGMap2DCamera8setScaleERKfRKi=0x08123478 _ZN7CHBListIfEixEi=0x081139e0 */
#include "CGMap2DCtrl.h"

template <> float &CHBList<float>::operator[](int index);

void CGMap2DCamera::setScale(const float &scale, const int &index)
{
    if (index >= 0 && m_scales.count() > index) {
        m_scaleIndex = index;
        m_camera.m_scale = m_scales[index];
        const float &fixedScale = m_scales[index];
        m_proxy->setScale(fixedScale);
    } else {
        m_camera.m_scale = scale;
        m_proxy->setScale(scale);
    }
}
