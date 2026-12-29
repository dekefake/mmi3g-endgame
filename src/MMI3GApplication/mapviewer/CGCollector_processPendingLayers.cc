/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-implicit-templates -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN7CHBListI11TGReferenceI11IGTileLayerEEixEi=0x0925be50 _ZN6CGAreaC1ERKS_=0x09261ec0 _ZN6CGAreaC1Ev=0x09261e98 _ZN6CGAreaD1Ev=0x09261e80 _ZN7CHBListI12CScreenPointEaSERKS1_=0x08d149bc _ZN7CHBListI12CScreenPointEixEi=0x08d136b0 */
#include "CGCollector.h"

extern const char s_099f7d84[] __asm__("s_099f7d84");
extern const char s_099f7dac[] __asm__("s_099f7dac");
extern const char s_099f7de4[] __asm__("s_099f7de4");
extern const char s_099f7e20[] __asm__("s_099f7e20");
extern const char s_099f7e64[] __asm__("s_099f7e64");
extern const char s_099f7e90[] __asm__("s_099f7e90");

extern const CHBTraceInfo traceProcessPendingLayers __asm__("d_09d837e8");

void CGCollector::processPendingLayers(CGTileLayerList &pending, const int currentCount, int &processed)
{
    CHBTrace trace(&traceProcessPendingLayers);
    if (pending.count() < currentCount)
        hbAssertFailed(718, s_CGCollector_cpp);
    if (currentCount > processed) {
        m_currentLayer = pending[processed];
        trace.info(s_099f7d84, this, m_currentLayer->dataType(), m_currentLayer->id(), m_currentLayer.get());
        CGArea area;
        if (m_currentLayer->isInScale(m_level)) {
            trace.info(s_099f7dac, this, m_currentLayer->zoomLevel(), m_currentLayer->description()->maxScale());
            CGArea scaled(m_drawArea);
            if (m_isScrolling) {
                scaled.setScale(m_scale + m_scale / 2, m_scaledCenter);
            } else {
                m_scaledCenter = m_prefetchCenter;
                scaled.setScale(m_scale + m_scale / 4);
            }
            if (m_prefetchArea.count()) {
                area = m_prefetchArea;
                if (m_currentLayer->zoomLevel())
                    area.setScale(m_currentLayer->zoomLevel());
                else
                    area.setScale(m_currentLayer->description()->maxScale());
                int i = scaled.count();
                while (--i != -1) {
                    if (!area.contains(scaled[i].x(), scaled[i].y())) {
                        area = scaled;
                        break;
                    }
                }
                if (m_currentLayer->dataType() == Layer_Static) {
                    m_scaledDrawArea = scaled;
                    m_centeredArea = m_drawArea;
                    m_centeredArea.setScale(m_centerLevel);
                    m_allowedArea = m_drawArea;
                    m_allowedArea.setScale(m_centerLevel + m_centerLevel / 4);
                }
            } else {
                area = scaled;
            }
        } else {
            trace.info(s_099f7de4, this, m_currentLayer->zoomLevel(), m_currentLayer->description()->maxScale());
            area = m_prefetchArea;
            if (m_useScaledAreas) {
                if (m_currentLayer->zoomLevel())
                    area.setScale(m_currentLayer->zoomLevel());
                else
                    area.setScale(m_currentLayer->description()->maxScale());
            }
        }
        trace.info(s_099f7e20, this, m_currentLayer->dataType(), m_currentLayer->id(), m_currentLayer.get(), m_useScaledAreas);
        if (trace.isEnabled(8)) {
            int previous = 0;
            int i = area.count();
            while (--i != -1) {
                trace.info(s_099f7e64, area[previous].x(), area[previous].y(), area[i].x(), area[i].y(), this);
                previous = i;
            }
        }
        m_currentLayer->dataType();
        m_currentLayer->requestArea(area, m_drawArea, m_level, m_useScaledAreas);
        processed++;
    } else {
        trace.info(s_099f7e90, this, currentCount);
        m_currentLayer.clear();
    }
}
