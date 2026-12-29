/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN13CGNavDistanceD1Ev=0x0834557e _ZN14CMapTypeScalesC1Ev=0x08d67638 _ZN10CScaleListD1Ev=0x08111b1c _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 __sdivsi3_i4=0x08048e3c __fpscr_values=0x09a61230 */
#include "CGZoomCtrl.h"

extern const char s_cGManoeuverZoomCtrlInManoeuvreZoomDistanceSendInfo[] __asm__("s_093eb9a4");
extern const char s_cGManoeuverZoomCtrlRecommendedScaleIs[] __asm__("s_093eb9e4");
extern const CHBTraceInfo traceCGManoeuverZoomCtrlProcessEvent __asm__("d_09a6cdbc");

void CGManoeuverZoomCtrl::selectMapType(int mapType)
{
    CMapTypeScales scales;
    for (unsigned char i = 0; i < m_scales.count(); i++) {
        scales = m_scales[i];
        if (mapType == scales.m_mapType) {
            m_current = scales;
            break;
        }
    }
}

int CGManoeuverZoomCtrl::updateScale(float scale)
{
    int step = m_current.m_distance / m_current.m_scales.count();
    int index = m_current.m_scales.count();
    int remaining = 0;
    int isChanged = 0;
    CHBTrace trace(&traceCGManoeuverZoomCtrlProcessEvent);
    if (m_position)
        remaining = m_position->distanceToManeuver().m_value;
    if (remaining <= m_current.m_distance) {
        int distance = m_current.m_distance;
        if (m_isInfoSent == 1) {
            if (trace.isEnabled(64))
                trace.debug(s_cGManoeuverZoomCtrlInManoeuvreZoomDistanceSendInfo);
            notify(0);
            m_isInfoSent = 0;
        }
        while (remaining <= distance) {
            distance -= step;
            index--;
        }
        if ((float)remaining / (float)step > 0.5f && scale > m_current.m_scales[index]) {
            m_scale = m_current.m_scales[index];
            notify(1);
            if (trace.isEnabled(64))
                trace.debug(s_cGManoeuverZoomCtrlRecommendedScaleIs, m_scale);
        }
        isChanged = 1;
    } else if (remaining - m_current.m_distance < step / 2) {
        isChanged = 1;
    } else {
        m_isInfoSent = 1;
    }
    return isChanged;
}

int CGManoeuverZoomCtrl::processEvent(const unsigned &id, float scale)
{
    int isChanged = 0;
    if (m_isEnabled == 1) {
        switch (id) {
        case 0xc0000026:
            selectMapType(m_position->roadType());
        case 0xc0000003:
            isChanged = updateScale(scale);
        }
    }
    return isChanged;
}

int CGManoeuverZoomCtrl::setEnabled(int isEnabled)
{
    if (isEnabled == 1) {
        if (m_scales.count() > 0) {
            m_isEnabled = isEnabled;
            processEvent(0xc0000026, 0.0f);
        }
    } else if (isEnabled == 0) {
        m_isEnabled = isEnabled;
    }
    return m_isEnabled;
}

void CGManoeuverZoomCtrl::interpolateScales()
{
    for (unsigned char i = 0; i < m_scales.count(); i++) {
        if (m_scales[i].m_steps != 0) {
            float step = m_scales[i].m_scales[1] - m_scales[i].m_scales[0];
            unsigned short j = 0;
            step /= m_scales[i].m_steps + 1;
            float scale = m_scales[i].m_scales[0];
            for (; j < m_scales[i].m_steps; j++) {
                scale += step;
                m_scales[i].m_scales.insert(j + 1, 1, &scale);
            }
            m_scales[i].m_steps = 0;
        }
    }
}
