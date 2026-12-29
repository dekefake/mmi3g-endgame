/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListI12CGMapFeatureE5clearEv=0x08115864 _ZN7CHBListI14CGMapRouteCardE6appendERKS0_=0x08117334 _ZN7CHBListI14CGMapRouteCardE7reserveEi=0x08112564 _ZN7CHBListI14CGMapRouteCardED1Ev=0x08111ac0 _ZN7CHBListI14CGMapRouteCardEC1Ev=0x08110b6c _ZNK7CHBListI14CGMapRouteCardEixEi=0x0811225c _ZN7CHBListI14CGMapRouteCardEixEi=0x081122cc _ZN7CHBListI15CGMapRouteRangeE6appendERKS0_=0x081174b8 _ZN7CHBListI15CGMapRouteRangeE7reserveEi=0x08112740 _ZN7CHBListI15CGMapRouteRangeED1Ev=0x08111a68 _ZN7CHBListI15CGMapRouteRangeEC1Ev=0x08110b8c _ZN7CHBListI15CGMapRouteRangeEixEi=0x08112224 _ZN15CGMapRouteRangeC1ERKS_iiii=0x08d65e60 _ZN14CGMapRouteCardD1Ev=0x08d65d54 _ZN14CGMapRouteCardC1ERK16CGMapFeatureInfoiiiii=0x08d65d14 _ZN14CGMapRouteCardC1Ev=0x08d65c98 _ZN16CGMapFeatureInfoC1ERK14CGMapRoutePath=0x08338c2c _ZNK7CHBListI15CGMapRouteRangeEixEi=0x08112224 _ZN7CHBListI14CGMapRouteCardE5clearEv=0x0811562c _ZN7CHBListI15CGMapRouteRangeE5clearEv=0x081156ec _ZN7CHBListI12CGMapFeatureE7reserveEi=0x081140b8 _ZN16CGMapFeatureInfoD1Ev=0x08338b6c _ZN15CGMapRouteRangeD1Ev=0x08d65ef4 _ZN15CGMapRouteRangeC1Ev=0x08d65de4 _ZN12CGMapFeatureC1ERK15CGMapRouteRangeiiii=0x08d3063c _ZN11CGMap2DCtrl11addFeaturesERK7CHBListI12CGMapFeatureERKiS6_S6_=0x08122f94 _ZN11CGMap2DCtrl12showFeaturesERK7CHBListI12CGMapFeatureERKiS6_S6_=0x08122fc8 _ZN7CHBListI12CGMapFeatureE6appendERKS0_=0x08117640 _ZN7CHBListI12CGMapFeatureED1Ev=0x0811191c _ZN7CHBListI12CGMapFeatureEC1Ev=0x08110b4c _ZN12CGMapFeatureD1Ev=0x08d30690 _ZN12CGMapFeatureC1ERK16CGMapFeatureInfoiiii=0x08d305f0 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CGMapViewerApp.h"

extern const char s_slotRTXChangeRouteListSettingsGotRouteCards[] __asm__("s_093e9f14");
extern const char s_slotRTXChangeSegmentListSettingsGotRouteSegmentCards[] __asm__("s_093e9f80");
extern const CHBTraceInfo traceCGMapViewerAppSLOTRTX __asm__("d_09a6cc24");
extern const char s_appendRanges[] __asm__("s_093e9e54");
extern const char s_addRange[] __asm__("s_093e9e98");
extern const char s_rangesAppended[] __asm__("s_093e9ec4");
extern const CHBTraceInfo traceCGMapViewerAppDbgMsg __asm__("d_09a6cbf4");

int CGMapViewerApp::appendRanges(const CHBList<CGMapRouteRange> &ranges, CHBList<CGMapFeature> *features)
{
    CHBTrace trace(&traceCGMapViewerAppDbgMsg);
    int i;
    int hasZoom = 0;
    CGMapRouteRange range;
    if (features) {
        trace.info(s_appendRanges, ranges.count(), features->count());
        features->reserve(features->count() + ranges.count());
        for (i = 0; i < ranges.count(); i++) {
            range = ranges[i];
            if (trace.isEnabled(64))
                trace.debug(s_addRange, range.first(), range.last(), range.m_userId, range.state(), range.isZoomable());
            bool isZoomable;
            if (range.isZoomable() == 1) {
                hasZoom = 1;
                isZoomable = 1;
            } else {
                isZoomable = 0;
            }
            features->append(CGMapFeature(range, 1, range.color(), range.color(), isZoomable));
        }
        trace.info(s_rangesAppended, features->count(), hasZoom);
    }
    return hasZoom;
}

int CGMapViewerApp::appendCards(const CHBList<CGMapRouteCard> &cards, CHBList<CGMapFeature> *features)
{
    int i;
    int hasZoom = 0;
    CGMapRouteCard card;
    if (features) {
        features->reserve(features->count() + cards.count());
        for (i = 0; i < cards.count(); i++) {
            card = cards[i];
            if (card.count() > 0) {
                bool isZoomable;
                if (card.isZoomable() == 1) {
                    hasZoom = 1;
                    isZoomable = 1;
                } else {
                    isZoomable = 0;
                }
                features->append(CGMapFeature(card, 1, card.color(), card.color(), isZoomable));
            }
        }
    }
    return hasZoom;
}

void CGMapViewerApp::requestRouteCards(CHBList<CGMapRouteCard> &cards)
{
    CHBTrace trace(&traceCGMapViewerAppSLOTRTX);
    if (m_mapCtrl) {
        CGMapRouteCard card;
        CHBList<CGMapRouteCard> changed;
        CHBList<CGMapFeature> features;
        if (trace.isEnabled(64))
            trace.debug(s_slotRTXChangeRouteListSettingsGotRouteCards, cards.count());
        int i;
        for (i = m_routeCards.count() - 1; i >= 0; i--) {
            int j = 0;
            card = m_routeCards[i];
            for (; j < cards.count(); j++) {
                if (card.path() == cards[j].path())
                    break;
            }
            if (cards.count() == j)
                changed.append(CGMapRouteCard(CGMapFeatureInfo(card.path()), card.type(), 0, 0, -1, -2));
        }
        m_routeCards.clear();
        m_routeCards.reserve(cards.count());
        if (cards.count() > 0) {
            changed.reserve(changed.count() + cards.count());
            for (i = cards.count() - 1; i >= 0; i--) {
                card = cards[i];
                m_routeCards.append(card);
                changed.append(CGMapRouteCard(CGMapFeatureInfo(card.path()), card.type(), card.state(), card.isZoomable(),
                    styleIndex(card.state(), 0, card.type()), styleIndex(card.state(), 1, card.type())));
            }
        }
        int hasZoom = 0;
        if (changed.count() > 0) {
            hasZoom = appendCards(changed, &features);
            changed.clear();
        }
        if (hasZoom == 1)
            m_mapCtrl->showFeatures(features, 0, 1, 1);
        else
            m_mapCtrl->addFeatures(features, 0, 0, 0);
    }
}

void CGMapViewerApp::requestRouteRanges(CHBList<CGMapRouteRange> &ranges)
{
    CHBTrace trace(&traceCGMapViewerAppSLOTRTX);
    CHBList<CGMapRouteRange> changed;
    CHBList<CGMapFeature> features;
    int hasZoom = 0;
    if (m_mapCtrl) {
        CGMapRouteRange range;
        if (trace.isEnabled(64))
            trace.debug(s_slotRTXChangeSegmentListSettingsGotRouteSegmentCards, ranges.count());
        int i;
        for (i = m_routeRanges.count() - 1; i >= 0; i--) {
            int j = 0;
            range = m_routeRanges[i];
            for (; j < ranges.count(); j++) {
                if (range.first() == ranges[j].first() && range.last() == ranges[j].last())
                    break;
            }
            if (ranges.count() == j)
                changed.append(CGMapRouteRange(range, 0, m_isRouteZoomable, -1, -1));
        }
        if (changed.count() > 0) {
            appendRanges(changed, &features);
            m_mapCtrl->addFeatures(features, 0, 0, 0);
            changed.clear();
            features.clear();
        }
        m_routeRanges.clear();
        m_routeRanges.reserve(ranges.count());
        if (ranges.count() > 0) {
            changed.reserve(changed.count() + ranges.count());
            for (i = ranges.count() - 1; i >= 0; i--) {
                range = ranges[i];
                m_routeRanges.append(range);
                changed.append(CGMapRouteRange(range, range.state(), range.isZoomable(),
                    styleIndex(range.state(), 0, range.type()), styleIndex(range.state(), 1, range.type())));
            }
        }
        if (changed.count() > 0) {
            hasZoom = appendRanges(changed, &features);
            changed.clear();
        }
        if (hasZoom == 1) {
            updateRouteZoomability(0);
            m_mapCtrl->showFeatures(features, 0, 0, 0);
        } else {
            m_mapCtrl->addFeatures(features, 0, 0, 0);
            updateRouteZoomability(1);
        }
    }
}
