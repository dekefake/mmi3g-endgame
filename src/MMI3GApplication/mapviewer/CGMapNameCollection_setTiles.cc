/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#define MAPNAME_FILE "s_099fddbc"
#include "CGMapNameCollection.h"

extern const CHBTraceInfo traceSetTiles __asm__("d_09d85a00");
extern const char s_099fde80[] __asm__("s_099fde80");
extern const char s_099fde90[] __asm__("s_099fde90");
extern const char s_099fdea8[] __asm__("s_099fdea8");
extern CGMapNameCollection *currentCollection __asm__("d_09a5f2b4");

static inline int hasBoth(const SGMapTileRequest *requests, unsigned count)
{
    int hasRequests = requests != 0;
    int hasCount = count != 0;
    return hasRequests & hasCount;
}

int CGMapNameCollection::setTiles(CGMapNameContext *, const SGMapTileRequest *requests, unsigned count, short *loadedCount, short *const removedCount)
{
    CHBTrace trace(&traceSetTiles);
    currentCollection = this;
    if (trace.isEnabled(8)) {
        trace.info(s_099fde80, count);
        if (requests) {
            for (unsigned i = 0; i < count; i++) {
                int low = (int)requests[i].m_tile;
                trace.info(s_099fde90, i, (int)(requests[i].m_tile >> 32), low, requests[i].m_kind == SGMapNamingTile::KindPoi);
                trace.info(s_099fdea8, low);
            }
        }
    }
    *loadedCount = 0;
    *removedCount = 0;
    int isKept = 1;
    if (hasBoth(requests, count)) {
        int i = m_tiles->count() - 1;
        for (; i >= 0; i--) {
            int j = count;
            while (--j >= 0 && !(requests[j].m_kind == m_tiles->kind(i) && requests[j].m_tile == m_tiles->id(i)))
                ;
            if (j >= 0)
                break;
        }
        isKept = i >= 0;
    }
    int isRemoving = 0;
    if (hasBoth(requests, count) && isKept) {
        int i = m_tiles->count();
        while (--i >= 0) {
            int j = count;
            while (--j >= 0) {
                if (requests[j].m_kind == m_tiles->kind(i) && requests[j].m_tile == m_tiles->id(i))
                    break;
            }
            if (j < 0) {
                if (m_tiles->isPoi(i)) {
                    m_tiles->remove((unsigned short)i);
                } else {
                    m_tiles->removed(i) = 1;
                    isRemoving = 1;
                }
            } else {
                m_tiles->pending(i) = requests[j].m_isPending;
            }
        }
    } else {
        *removedCount += m_tiles->count();
        while (m_tiles->count() > 0)
            m_tiles->removeTile(m_tiles->id(0));
    }
    if (hasBoth(requests, count)) {
        for (unsigned i = 0; i < count; i++) {
            const SGMapTileRequest &request = requests[i];
            int j = m_tiles->count() - 1;
            for (; j >= 0; j--) {
                if (request.m_kind == m_tiles->kind(j) && request.m_tile == m_tiles->id(j)) {
                    m_tiles->m_tiles[(unsigned short)j].m_priority = request.m_priority;
                    break;
                }
            }
            if (j < 0 && (request.m_kind == SGMapNamingTile::KindMap || request.m_kind == SGMapNamingTile::KindPoi) && m_tiles->append(request)) {
                m_tiles->pending(m_tiles->count() - 1) = request.m_isPending;
                m_tiles->removed(m_tiles->indexOf(request.m_tile)) = 0;
            }
        }
    }
    if (isRemoving) {
        int i = m_tiles->count();
        while (--i >= 0) {
            if (m_tiles->isRemoved(i) && m_tiles->isMap(i)) {
                int j = m_tiles->count();
                while (--j >= 0) {
                    if (i != j && m_tiles->isMap(i) && !m_tiles->isRemoved(j) && m_tiles->firstName(i) == m_tiles->firstName(j)
                        && m_tiles->nameCount(i) == m_tiles->nameCount(j))
                        break;
                }
                if (j < 0) {
                    ++*removedCount;
                    m_tiles->removeTile(i);
                }
            }
        }
    }
    return 1;
}
