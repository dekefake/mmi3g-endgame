/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN13CGMap2DCamera14findScaleIndexEf=0x08124db0 _ZN13CGMap2DCamera13setScaleIndexEi=0x08124d18 _ZN13CGMap2DCamera7zoomOutEv=0x08124c14 _ZN13CGMap2DCamera6zoomInEv=0x08124bcc _ZN13CGMap2DCamera9transformERK13CGMapPositionS2_RKiS4_=0x08124b58 _ZN13CGMap2DCamera13setScaleTableERK7CHBListIfE=0x08125054 __fpscr_values=0x09a61230 _ZN7CHBListIfEixEi=0x081139e0 _ZNK7CHBListIfEixEi=0x08124e74 _ZN7CHBListIfEaSERKS0_=0x081152c8 _ZN7CHBListIdEC1Ev=0x08124b04 _ZN7CHBListIdED1Ev=0x08124b30 _ZN7CHBListIdE6appendERKd=0x08125038 */
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CGMap2DCtrl.h"

template <> float &CHBList<float>::operator[](int index);
template <> const float &CHBList<float>::operator[](int index) const;

template <> CHBList<double>::CHBList();
template <> CHBList<double>::~CHBList();
template <> void CHBList<double>::append(const double &value);

void CGMap2DCamera::setScaleTable(const CHBList<float> &scales)
{
    CHBList<double> table;
    m_scales = scales;
    for (int i = 0; i < scales.m_count; i++)
        table.append(scales[i]);
    m_proxy->setScales(table);
}

void CGMap2DCamera::transform(const CGMapPosition &from, const CGMapPosition &to, const int &mode, const int &scaleIndex)
{
    int scale = 0;
    if (scaleIndex != -1) {
        if (scaleIndex >= 0 && m_scales.count() > scaleIndex)
            scale = (int)m_scales[scaleIndex];
    }
    m_proxy->transform(from, to, mode, scale);
}

void CGMap2DCamera::zoomIn()
{
    if (m_scaleIndex > 0)
        m_scaleIndex--;
    const float &scale = m_scales[m_scaleIndex];
    m_proxy->setScale(scale);
}

void CGMap2DCamera::zoomOut()
{
    if (m_scales.count() > m_scaleIndex + 1)
        m_scaleIndex++;
    const float &scale = m_scales[m_scaleIndex];
    m_proxy->setScale(scale);
}

void CGMap2DCamera::setScaleIndex(int index)
{
    if (m_scales.count() > index) {
        m_scaleIndex = index;
        const float &scale = m_scales[m_scaleIndex];
        m_proxy->setScale(scale);
    }
}

int CGMap2DCamera::findScaleIndex(float scale)
{
    int index;
    for (index = m_scales.count() - 1; index >= 0; index--) {
        if (m_scales[index] == scale)
            break;
    }
    if (index >= 0) {
        m_scaleIndex = index;
    } else {
        for (int i = m_scales.count() - 1; i > 0; i--) {
            if (m_scales[i] < scale) {
                m_scaleIndex = i;
                break;
            }
        }
    }
    return index;
}
