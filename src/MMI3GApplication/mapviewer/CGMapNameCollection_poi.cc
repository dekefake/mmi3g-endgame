/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-defer-pop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CHBListI14SGMapTargetPoiEixEi=0x09283298 _ZN7CHBListI15SGMapNameMarkerEixEi=0x09283a68 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#define MAPNAME_FILE "s_099fddbc"
#include "CGMapNameCollection.h"

class CGMapStylePOIHandler {
public:
    CGMapStylePOI *find(int id, unsigned subId) __asm__("FUN_09273004");

    int m_0[176];
};

class CGMapStyleHandler {
public:
    CGMapStylePOI *findPoi(const SGMapNameShapeInfo &info, unsigned subId)
    {
        CGMapStylePOI *style = 0;
        if (info.m_type == 6)
            style = m_points.find(info.m_class, subId);
        return style;
    }

    int m_0[268];
    CGMapStylePOIHandler m_points;
    CGMapStylePOI m_markerStyle;
};

extern const CHBTraceInfo traceNextPoi __asm__("d_09d8597c");
extern const char s_099fdf6c[] __asm__("s_099fdf6c");
extern const char s_099fdf9c[] __asm__("s_099fdf9c");
extern const char s_099fdfb0[] __asm__("s_099fdfb0");
extern const char s_099fdfd4[] __asm__("s_099fdfd4");
extern const char s_099fdfec[] __asm__("s_099fdfec");
extern const char s_099fe014[] __asm__("s_099fe014");
extern const char s_099fe028[] __asm__("s_099fe028");

struct SGMapPoiLimits : public SGMapNameShapeLimits {
    SGMapPoiLimits() { clear(); }
    void clear() __asm__("FUN_092467c8");
};

static inline int classify(const CGNamingTileDataPtr &data, int element, unsigned short *subClass, int value = 0)
{
    return data->classify(element, value, value, value, value, subClass, value);
}

SGMapNameSource *CGMapNameCollection::findPoi(unsigned long long tile, unsigned short element, int low, int high, int isForced, int isAll)
{
    SGMapNameSource *source = 0;
    int i = isAll ? (int)m_tiles->count() : (int)m_selectedTileCount;
    for (i--; i >= 0; i--) {
        unsigned index = isAll ? (unsigned short)i : (unsigned short)m_selectedTiles[i];
        if (tile == m_tiles->m_tiles[index].m_id && m_tiles->isPoiTile(index)) {
            SGMapNameShapeInfo info;
            SGMapNameShapeLimits limits;
            unsigned short subClass = 0;
            m_tiles->geometry(index)->describe(element, info);
            m_tiles->geometry(index)->limits(element, limits);
            classify(m_tiles->data(index), element, &subClass);
            if (isForced || (info.m_rank >= m_minimumRank && isTypeVisible(info.m_class))) {
                CGMapStylePOI *style = m_styles->findPoi(info, subClass);
                if (style && style->isVisible()) {
                    m_containerSource.m_type = 6;
                    m_containerSource.m_priority = info.m_class;
                    m_containerSource.m_element = element;
                    m_containerSource.m_tile = tile;
                    m_containerSource.m_globalLow = m_tiles->geometry(index)->property(element, 6);
                    m_containerSource.m_globalHigh = m_tiles->geometry(index)->property(element, 5);
                    m_containerSource.m_style = style;
                    SGMapNameSource *poi = &m_containerSource;
                    poi->m_position = SGMapNamePoint(limits.m_left, limits.m_top);
                    source = poi;
                }
            }
            break;
        }
    }
    if (!source) {
        for (int i = 0; i < m_pois.count(); i++) {
            if ((m_pois[i].m_kind == SGMapTargetPoi::ByElement && element == m_pois[i].m_low && tile == (unsigned)m_pois[i].m_high)
                || (m_pois[i].m_kind == SGMapTargetPoi::ByObjectId && high == m_pois[i].m_high && low == m_pois[i].m_low)) {
                m_containerSource.m_state = 1;
                m_containerSource.m_type = 6;
                m_containerSource.m_priority = m_pois[i].m_type;
                m_containerSource.m_element = element;
                m_containerSource.m_tile = tile;
                m_containerSource.m_globalLow = low;
                m_containerSource.m_globalHigh = high;
                source = &m_containerSource;
                break;
            }
        }
    }
    return source;
}

inline void CGMapNameCollection::findNextPoi(unsigned tile, const CGMapNameRect &area)
{
    if (m_tiles->isValid(tile)) {
        m_poiStyles[tile] = 0;
        unsigned short subClass = 0;
        while (m_tiles->nextElement(tile) <= m_tiles->lastElement(tile) && !m_poiStyles[tile]) {
            int element = (unsigned short)m_tiles->nextElement(tile);
            if (!m_tiles->isMarked((unsigned short)tile, element, 6)) {
                const CGNamingTileDataPtr &data = m_tiles->data((unsigned short)tile);
                SGMapNameShapeLimits &limits = m_poiLimits[tile];
                data->limits(element, limits);
                if (area.contains(SGMapNamePoint(m_poiLimits[tile].m_left, m_poiLimits[tile].m_top))) {
                    classify(data, element, &subClass);
                    data->describe(element, m_poiInfos[tile]);
                    if ((*m_selectedHigh && m_poiInfos[tile].m_rank < m_minimumRank && *m_selectedHigh == data->property(element, 5)
                         && *m_selectedLow == data->property(element, 6))
                        || m_poiInfos[tile].m_rank >= m_minimumRank) {
                        if (isTypeVisible(m_poiInfos[tile].m_class)) {
                            m_poiStyles[tile] = m_styles->findPoi(m_poiInfos[tile], subClass);
                            if (m_poiStyles[tile] && !m_poiStyles[tile]->isVisible())
                                m_poiStyles[tile] = 0;
                        }
                    }
                }
            }
            m_tiles->nextElement(tile)++;
        }
    }
}

void CGMapNameCollection::startPois(int, const CGMapNameRect &area)
{
    unsigned i = 0;
    do {
        m_tiles->nextElement(i) = m_tiles->firstElement(i);
        m_poiStyles[i] = 0;
        findNextPoi(i, area);
    } while (++i < m_tiles->count());
    m_poiIndex = 0;
    m_markerIndex = 0;
}

static inline int property(const CGMapNamingTileCollection *tiles, unsigned index, int element, int kind)
{
    return tiles->geometry(index)->property(element, kind);
}

static inline void setPosition(SGMapNameSource *source, int x, int y, int, int)
{
    source->m_position = SGMapNamePoint(x, y);
}

SGMapNameSource *CGMapNameCollection::nextPoi(CGMapNameContext *, int isUnplaced, const CGMapNameRect &area)
{
    CHBTrace trace(&traceNextPoi);
    SGMapNameSource *result = 0;
    SGMapPoiLimits limits;
    while ((unsigned)m_poiIndex < m_pois.count()) {
        const SGMapTargetPoi &poi = m_pois[m_poiIndex];
        trace.info(s_099fdf6c, isUnplaced, poi.m_isPlaced);
        m_poiIndex++;
        if (!isUnplaced || !poi.m_isPlaced) {
            unsigned index = CGMapNamingTileCollection::NotFound;
            unsigned short element = 0;
            switch (poi.m_kind) {
            case SGMapTargetPoi::ByObjectId: {
                trace.info(s_099fdf9c);
                unsigned long long tile = 0;
                SGMapNamePoint position(0, 0);
                if (findPoi(poi.m_high, poi.m_low, element, tile, position))
                    index = m_tiles->indexOf(tile);
                break;
            }
            case SGMapTargetPoi::ByElement:
                trace.info(s_099fdfb0);
                index = m_tiles->indexOf((unsigned)poi.m_high);
                element = poi.m_low;
                break;
            default:
                hbAssertFailed(748, mapNameFile);
            }
            if (index != CGMapNamingTileCollection::NotFound) {
                if (!m_tiles->isMarked(index, element, 6)) {
                    unsigned short subClass = 0;
                    SGMapNameShapeInfo info;
                    m_tiles->geometry(index)->describe(element, info);
                    m_tiles->geometry(index)->classify(element, 0, 0, 0, 0, &subClass, 0);
                    CGMapStylePOI *style = m_styles->findPoi(info, poi.m_number);
                    trace.info(s_099fdfd4, style);
                    if (style && style->isVisible()) {
                        m_tiles->geometry(index)->limits(element, limits);
                        m_containerSource.m_state = 1;
                        m_containerSource.m_type = 6;
                        m_containerSource.m_priority = info.m_class;
                        m_containerSource.m_element = element;
                        m_containerSource.m_tile = m_tiles->m_tiles[index].m_id;
                        m_containerSource.m_style = style;
                        SGMapNameSource *source = &m_containerSource;
                        source->m_position = SGMapNamePoint(limits.m_left, limits.m_top);
                        m_containerSource.m_globalLow = m_tiles->geometry(index)->property(element, 6);
                        m_containerSource.m_globalHigh = m_tiles->geometry(index)->property(element, 5);
                        trace.info(s_099fdfec, m_containerSource.m_globalLow, m_containerSource.m_globalHigh, limits.m_left, limits.m_top);
                        return source;
                    }
                }
            } else {
                const SGMapNamePoint &position = poi.m_position;
                if ((position.x() || position.y()) && poi.m_type && poi.m_type != -1) {
                    SGMapNameShapeInfo info;
                    info.m_type = 6;
                    info.m_class = poi.m_type;
                    CGMapStylePOI *style = m_styles->findPoi(info, poi.m_number);
                    trace.info(s_099fe014, style);
                    if (style && style->isVisible()) {
                        m_containerSource.m_state = 1;
                        m_containerSource.m_type = 6;
                        m_containerSource.m_priority = poi.m_type;
                        m_containerSource.m_element = 0;
                        m_containerSource.m_tile = 0;
                        m_containerSource.m_style = style;
                        SGMapNameSource *source = &m_containerSource;
                        source->m_position = SGMapNamePoint(position.x(), position.y());
                        m_containerSource.m_globalLow = poi.m_low;
                        m_containerSource.m_globalHigh = poi.m_high;
                        trace.info(s_099fe028, m_containerSource.m_globalLow, m_containerSource.m_globalHigh, position.x(), position.y());
                        return source;
                    }
                }
            }
        }
    }
    while ((unsigned)m_markerIndex < m_markers.count()) {
        if (!isUnplaced || !m_markers[m_markerIndex].m_isPlaced) {
            m_containerSource.m_state = 2;
            m_containerSource.m_type = 6;
            m_containerSource.m_priority = 0;
            m_containerSource.m_element = 0;
            m_containerSource.m_tile = 0;
            m_containerSource.m_label = (void *)m_markers[m_markerIndex].m_spot.m_priority;
            m_containerSource.m_image = m_markers[m_markerIndex].m_spot.m_id;
            m_containerSource.m_style = &m_styles->m_markerStyle;
            SGMapNameSource *source = &m_containerSource;
            setPosition(source, m_markers[m_markerIndex].m_spot.m_x, m_markers[m_markerIndex].m_spot.m_y,
                        m_markers[m_markerIndex].m_spot.m_id, m_markers[m_markerIndex].m_spot.m_priority);
            m_containerSource.m_globalLow = 0;
            m_containerSource.m_globalHigh = 0;
            m_markerIndex++;
            return source;
        }
        m_markerIndex++;
    }
    if (m_selectedTileCount) {
        unsigned short tile = 0xffff;
        unsigned priority = 0xff;
        for (int i = 0; i < m_selectedTileCount; i++) {
            unsigned short index = m_selectedTiles[i];
            if (m_poiStyles[index] && m_poiInfos[index].m_priority < priority) {
                priority = m_poiInfos[index].m_priority;
                tile = index;
            }
        }
        if (tile < CGMapNamingTileCollection::MaxTiles) {
            m_containerSource.m_state = 0;
            m_containerSource.m_type = 6;
            m_containerSource.m_priority = m_poiInfos[tile].m_class;
            m_containerSource.m_element = m_tiles->nextElement(tile) - 1;
            m_containerSource.m_tile = m_tiles->id(tile);
            m_containerSource.m_globalLow = property(m_tiles, tile, m_containerSource.m_element, 6);
            m_containerSource.m_globalHigh = property(m_tiles, tile, m_containerSource.m_element, 5);
            m_containerSource.m_style = m_poiStyles[tile];
            SGMapNameSource *source = &m_containerSource;
            source->m_position = SGMapNamePoint(m_poiLimits[tile].m_left, m_poiLimits[tile].m_top);
            result = source;
            findNextPoi(tile, area);
        }
    }
    return result;
}
