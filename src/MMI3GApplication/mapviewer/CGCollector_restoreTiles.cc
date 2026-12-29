/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-implicit-templates -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZNK7CHBListI17CGGdbTileAccessorEixEi=0x0925c8d8 _ZN7CHBListI17CGGdbTileAccessorE6insertEiiPKS0_=0x0925ef90 _ZNK7CHBListI19CGRouteTileAccessorEixEi=0x0925c940 _ZN7CHBListI19CGRouteTileAccessorE6insertEiiPKS0_=0x092601c0 _ZN11CGCollector12restoreTilesI17CGGdbTileAccessorEEiR7CHBListIT_ERKS4_=0x0925f0ec _ZN11CGCollector12restoreTilesI19CGRouteTileAccessorEEiR7CHBListIT_ERKS4_=0x0926031c _ZN7CHBListI12CScreenPointEixEi=0x08d136b0 _ZN7CHBListI12CScreenPointE6resizeEiRKS0_=0x0925c85c */
#include "CGCollector.h"

template <class T> static inline void append(CHBList<T> &list, const T &value)
{
    list.insert(list.count(), 1, &value);
}

template <class T> int CGCollector::restoreTiles(CHBList<T> &tiles, const CHBList<T> &notified)
{
    CGMutexGuard guard(m_mutex);
    if (m_isScrolling && m_notifiedArea.count()) {
        if (m_drawArea.count() == m_notifiedArea.count()) {
            int i = m_drawArea.count();
            while (--i != -1) {
                CScreenPoint &current = m_drawArea[i];
                CScreenPoint &notifiedPoint = m_notifiedArea[i];
                if (current.m_x != notifiedPoint.m_x || current.m_y != notifiedPoint.m_y)
                    break;
            }
            if (i < 0) {
                for (int k = 0; k < notified.count(); k++)
                    append(tiles, notified[k]);
                return 1;
            }
        } else {
            m_notifiedArea.m_points.resize(0, CScreenPoint());
        }
    }
    return 0;
}

template int CGCollector::restoreTiles(CHBList<CGGdbTileAccessor> &tiles, const CHBList<CGGdbTileAccessor> &notified);
template int CGCollector::restoreTiles(CHBList<CGRouteTileAccessor> &tiles, const CHBList<CGRouteTileAccessor> &notified);
