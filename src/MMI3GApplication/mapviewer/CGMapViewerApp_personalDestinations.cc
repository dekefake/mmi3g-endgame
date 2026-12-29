/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _ZN7CHBListIjE6appendERKj=0x0806bec8 _ZN7CHBListIjEaSERKS0_=0x080d6bd4 _ZN7CHBListIjED1Ev=0x0804d504 _ZN7CHBListIjEC1Ev=0x08073e7c _ZN7CHBListI20CGMapRestrictionInfoE6removeEii=0x08115918 _ZN7CHBListI20CGMapRestrictionInfoE6appendERKS0_=0x08119860 _ZN7CHBListI20CGMapRestrictionInfoE5clearEv=0x081196b4 _ZN7CHBListI20CGMapRestrictionInfoEixEi=0x08112060 _ZN20CGMapRestrictionInfoC1Ev=0x08d66ca8 _ZN15CNavGeoPositionD1Ev=0x0834043a _ZNK7CHBListI20CGMapRestrictionInfoEixEi=0x08114288 _ZN11CGMap2DCtrl16showRestrictionsERK7CHBListI20CGMapRestrictionInfoE=0x0812480c _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CGMapPosInfoCollector.h"

template <> CHBList<unsigned>::CHBList();
template <> CHBList<unsigned>::~CHBList();
template <> CHBList<unsigned> &CHBList<unsigned>::operator=(const CHBList<unsigned> &other);
template <> void CHBList<unsigned>::append(const unsigned &value);

extern const char s_addObject[] __asm__("s_093ea428");
extern const CHBTraceInfo traceCGMapViewerAppDbgMsg __asm__("d_09a6cbf4");

CHBList<unsigned> CGMapViewerApp::updatePersonalDestList(const unsigned &mode, const CHBList<CGMapRestrictionInfo> &infos)
{
    CHBTrace trace(&traceCGMapViewerAppDbgMsg);
    CHBList<unsigned> ids;
    CGMapRestrictionInfo info;
    int i;
    int isNewList = mode == 3;
    int isFirstList = mode == 1;
    if (isNewList | isFirstList)
        m_personalDestinations.clear();
    if (mode <= 1) {
        for (i = 0; i < infos.count(); i++) {
            const CGMapRestrictionInfo &entry = infos[i];
            info = entry;
            int index = indexOf(m_personalDestinations, info);
            bool isAdded = info.m_type != 5 & index == -1;
            if (isAdded) {
                if (info.m_id == -1) {
                    if (m_lastDestinationId < 0xfffffffe)
                        m_lastDestinationId++;
                    else
                        m_lastDestinationId = 0;
                    info.m_id = m_lastDestinationId;
                }
                if (trace.isEnabled(64))
                    trace.debug(s_addObject, info.m_type, info.m_id);
                m_personalDestinations.append(info);
            } else if (bool isKnown = info.m_type != 5 & index != -1)
                info.m_id = m_personalDestinations[index].m_id;
            ids.append(info.m_id);
        }
    }
    if (mode == 2) {
        for (i = infos.count(); i > 0;) {
            i--;
            info = infos[i];
            for (int j = m_personalDestinations.count(); j > 0;) {
                j--;
                if (info.m_id == m_personalDestinations[j].m_id) {
                    m_personalDestinations.remove(j, j);
                    break;
                }
            }
        }
    }
    return ids;
}

void CGMapViewerApp::requestPersonalDestList(const unsigned &mode, const CHBList<CGMapRestrictionInfo> &infos)
{
    CHBList<unsigned> ids;
    if (m_mapCtrl) {
        ids = updatePersonalDestList(mode, infos);
        m_mapCtrl->showRestrictions(m_personalDestinations);
    }
    announcePersonalDestinations(ids);
}
