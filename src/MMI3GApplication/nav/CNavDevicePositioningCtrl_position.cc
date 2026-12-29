/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CNavPositionC1Ev=0x08e388b8 _ZN12CNavPositionD1Ev=0x08e38900 _ZN15SNavGpsAccuracyC1ERKS_=0x081d5a2c _ZN15SNavGpsAccuracyD1Ev=0x081d5a40 */
#include "CNavDevicePositioningCtrl.h"

SNavGpsAccuracy::SNavGpsAccuracy(const SNavGpsAccuracy &other)
{
    *this = other;
}

void CNavDevicePositioningCtrl::handlePositionSet(const SNCUpdate &)
{
    const CWgsPosition &source = m_proxy->m_wgsPosition;
    CNavPosition position;
    position.m_heading = source.m_heading;
    position.m_longitude = source.m_longitude;
    position.m_latitude = source.m_latitude;
    position.m_state = source.m_state;
    position.m_quality = source.m_quality;
    m_device.responsePositionInfo(position);
}

void CNavDevicePositioningCtrl::updateGpsAccuracy(const SNCUpdate &)
{
    CGpsAccuracyProperty &property = m_fblock->gpsAccuracy();
    SNavGpsAccuracy gps(m_proxy->m_gpsAccuracy);
    property.setFix(gps.m_fix);
    property.setVisible(gps.m_visible);
    property.setUsed(gps.m_used);
    if (property.setAccuracy(gps.m_accuracy))
        property.send();
}
