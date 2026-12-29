/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN11CGMap2DCtrl4dragERK10CGMapPointRKiS4_=0x0812286c _ZN11CGMap2DCtrl17scrollByDirectionEPKvS1_RKiS3_=0x08122db4 _ZN11CGMap2DCtrl16scrollByDistanceEPKvS1_RKiS3_=0x08122d90 _ZN11CGMap2DCtrl11addFeaturesERK7CHBListI12CGMapFeatureERKiS6_S6_=0x08122f94 _ZN11CGMap2DCtrl12showFeaturesERK7CHBListI12CGMapFeatureERKiS6_S6_=0x08122fc8 */
#include "CGMap2DCtrl.h"
#include "CGMapFeature.h"

void CGMap2DCtrl::addFeatures(const CHBList<CGMapFeature> &features, const int &id, const int &group, const int &priority)
{
    if (features.count() > 0)
        m_proxy->addFeatures(features, id, group, priority);
}

void CGMap2DCtrl::showFeatures(const CHBList<CGMapFeature> &features, const int &id, const int &group, const int &priority)
{
    if (features.count() > 0)
        m_proxy->showFeatures(features, id, group, priority);
}

void CGMap2DCtrl::scrollByDistance(const void *route, const void *start, const int &distance, const int &speed)
{
    m_proxy->scrollByDistance(*(const CGMapFeature *)route, *(const int *)start, distance, speed);
}

void CGMap2DCtrl::scrollByDirection(const void *route, const void *start, const int &distance, const int &speed)
{
    m_proxy->scrollByDirection(*(const CGMapFeature *)route, *(const int *)start, distance, speed);
}

void CGMap2DCtrl::drag(const CGMapPoint &position, const int &type, const int &state)
{
    m_proxy->drag(position.m_x, position.m_y, type, state);
}
