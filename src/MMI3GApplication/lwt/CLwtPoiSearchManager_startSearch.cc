/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/isdb -Isrc/MMI3GApplication/lwt */
/* asmtree-syms: memcpy=0x08049910 _ZN18CLwtPoiGeoSearcherC1EPvP16CISLitSearchPoolP15CLwtPoiDatabase=0x08f27ee8 _ZN18CLwtPoiGeoSearcherD1Ev=0x08f27f44 _ZN19CLwtPoiAreaSearcherC1EPvP16CISLitSearchPoolP15CLwtPoiDatabase=0x08f281a8 _ZN19CLwtPoiAreaSearcherD1Ev=0x08f281e8 */
#pragma interface

#include "CLwtPoiSearchManager.h"
#include "lwtTracing.h"

extern "C" void *memcpy(void *target, const void *source, unsigned size);

extern const char searchRefiltered[] __asm__("s_0992126c");
extern const char geoSearchStarted[] __asm__("s_099212a8");
extern const char areaSearchStarted[] __asm__("s_099212f0");
extern const char positionUsed[] __asm__("s_0992133c");
extern const char positionMissing[] __asm__("s_0992137c");

static inline int isEqual(int first, int second)
{
    return first == second;
}

static inline int isWideSearch(const SLwtPoiRequest &request)
{
    if (request.getFlags() & 1)
        return 1;
    return 0;
}

void CLwtPoiSearchManager::startSearch(const SLwtPoiRequest &request)
{
    int isSame = 0;
    unsigned change;
    if (m_request.isEqual(request) && (!request.m_maximum || getRouteNumber() == m_route)) {
        isSame = 1;
        change = m_search.compare(request);
    } else {
        change = CLwtPoiSearch::Different;
    }
    const int isNew = isSame ^ 1;
    const int isChanged = change != 0;
    if (isNew | isChanged) {
        int isFull = 0;
        int filterAmount = m_search.getFilterAmount(request);
        if (isEqual(isNew, 0) && isEqual(change, CLwtPoiSearch::FilterChanged)) {
            isFull = m_list.isFull();
            m_search.refilter(0, isFull ^ 1);
            lwtTrace(lwtTraceInfo, searchRefiltered, isFull ? 'T' : 'F');
        }
        memcpy(&m_request, &request, sizeof m_request);
        if (!isSame || !isEqual(isFull, 0) || !isEqual(change, CLwtPoiSearch::FilterChanged)) {
            int state;
            getLwtPoiResultHandlers()->add(request, 1);
            if (request.m_hasPosition) {
                lwtTrace(lwtTraceInfo, geoSearchStarted, filterAmount);
                CLwtPoiGeoSearcher searcher(m_source, m_pool, m_texts);
                int width = request.m_width;
                searcher.setPosition(request.getX(), request.getY(), width);
                request.copyColumns(searcher.getColumns());
                m_search.setMode(filterAmount ? 2 : 0);
                state = m_search.run(&searcher, isFull ^ 1, 1);
            } else {
                lwtTrace(lwtTraceInfo, areaSearchStarted, filterAmount);
                int isWide = isWideSearch(request);
                CLwtPoiAreaSearcher searcher(m_source, m_pool, m_texts);
                int x = request.getX();
                int y = request.getY();
                if (request.m_maximum > 0) {
                    CRouteWay way;
                    if (openRoute(&way) && findRoutePosition(&way, request.m_maximum, &x, &y)) {
                        int type = request.getTypeX();
                        int number = request.getTypeY();
                        int width = request.m_width;
                        searcher.setPosition(type, number, x, y, width, isWide);
                        lwtTrace(lwtTraceInfo, positionUsed, x, y);
                        m_search.setMode(1);
                        searcher.setCenter(request.getX(), request.getY());
                        state = m_search.run(&searcher, isFull ^ 1, 1);
                    } else {
                        lwtTrace(lwtTraceInfo, positionMissing);
                        state = 2;
                        failLwtPoiRequest(request);
                    }
                } else {
                    int type = request.getTypeX();
                    int number = request.getTypeY();
                    int width = request.m_width;
                    searcher.setPosition(type, number, x, y, width, isWide);
                    m_search.setMode(1);
                    state = m_search.run(&searcher, isFull ^ 1, 1);
                }
            }
            if (state)
                m_request.finish();
        } else {
            getLwtPoiResultHandlers()->finish(request, &m_list);
        }
    } else {
        getLwtPoiResultHandlers()->finish(request, &m_list);
    }
}
