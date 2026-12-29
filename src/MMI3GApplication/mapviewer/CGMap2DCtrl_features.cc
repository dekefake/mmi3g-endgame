/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN11CGMap2DCtrl11addFeaturesERK7CHBListI16CGMapFeatureInfoERKiS6_S6_S6_S6_S6_=0x08124a10 _ZN11CGMap2DCtrl12showFeaturesERK7CHBListI16CGMapFeatureInfoERKiS6_S6_S6_=0x08124940 _ZN7CHBListI12CGMapFeatureE6appendERKS0_=0x08117640 _ZN7CHBListI12CGMapFeatureED1Ev=0x0811191c _ZN7CHBListI12CGMapFeatureEC1Ev=0x08110b4c _ZNK7CHBListI16CGMapFeatureInfoEixEi=0x08112294 _ZN12CGMapFeatureD1Ev=0x08d30690 _ZN12CGMapFeatureC1ERK16CGMapFeatureInfoiii=0x08d305a4 _ZN12CGMapFeatureC1ERK16CGMapFeatureInfoiiii=0x08d305f0 */
#include "CGMap2DCtrl.h"
#include "CGMapFeature.h"

void CGMap2DCtrl::showFeatures(const CHBList<CGMapFeatureInfo> &infos, const int &id, const int &group, const int &priority, const int &index)
{
    CHBList<CGMapFeature> features;
    if (infos.count() > 0) {
        for (int i = 0; i < infos.count(); i++)
            features.append(CGMapFeature(infos[i], 1, index, index, 1));
        m_proxy->showFeatures(features, id, group, priority);
    }
}

void CGMap2DCtrl::addFeatures(const CHBList<CGMapFeatureInfo> &infos, const int &type, const int &last, const int &first, const int &id, const int &group, const int &priority)
{
    CHBList<CGMapFeature> features;
    if (infos.count() > 0) {
        for (int i = 0; i < infos.count(); i++)
            features.append(CGMapFeature(infos[i], type, first, last));
        m_proxy->addFeatures(features, id, group, priority);
    }
}
