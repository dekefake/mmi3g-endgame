/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _Znwj=0x0807e738 _ZN19CGMapNameTextBufferC2Ev=0x0927def0 _ZTV17CGMapNameCityText=0x099fd79c _ZTV17CGMapNameSignText=0x099fd784 _ZTV17CGMapNameLineName=0x099fd76c _ZN7CHBListIP27CGMapNameCollectionListenerEixEi=0x0805f3e4 */
#define MAPNAME_FILE "s_099fddbc"
#include "CGMapNameCollection.h"

class CGMapNameTextBuffer : public CGMapNameText {
public:
    CGMapNameTextBuffer();
    void copy(const CGMapNameTextBuffer &other) __asm__("FUN_0927df0c");
};

class CGMapNameCityText : public CGMapNameTextBuffer {
public:
    CGMapNameCityText() {}
    virtual void destroy();

private:
    unsigned m_text[50];
};

class CGMapNameSignText : public CGMapNameTextBuffer {
public:
    CGMapNameSignText() {}
    virtual void destroy();

private:
    unsigned m_text[10];
};

class CGMapNameLineName : public CGMapNameTextBuffer {
public:
    CGMapNameLineName() {}
    virtual void destroy();

private:
    unsigned m_text[80];
};

struct CGMapPresortedCity : SGMapNameSource {
    CGMapNameCityText m_name;
    SGMapNameShapeInfo m_info;
};

struct SGMapNameLineFont {
    int isOutlined() const { return m_kind == 2; }
    int isTextured() const { return m_kind == 3; }
    int isFramed() const { return m_kind == 4; }

    int m_0[8];
    unsigned m_kind : 3;
};

class CGMapNameElementStyle {
public:
    virtual void style0();
    virtual void style1();
    virtual int isShown();
    virtual int isVisible();
    virtual void style4();
    virtual void style5();
    virtual int textSize(const unsigned *text, int *length, int *height, int mode);
    virtual int hasText();

    int isFlat() const { return (m_font && m_font->isOutlined()) || (m_font && m_font->isTextured()); }
    int isDecorated() const { return (m_font && m_font->isFramed()) || (m_font && m_font->isTextured()); }

    int m_4[11];
    SGMapNameLineFont *m_font;
};

class CGMapStylePOIHandler {
public:
    CGMapStylePOI *find(int id) __asm__("FUN_092732d8");
    CGMapStylePOI *landmark() { return (CGMapStylePOI *)&m_landmark; }

    int m_0[5];
    int m_landmark;
};

class CGMapStyleStreetSignHandler {
public:
    CGMapNameElementStyle &sign(unsigned type) __asm__("FUN_09271dbc");
};

class CGMapStyleStreetHandler {
public:
    CGMapNameElementStyle *style(const SGMapNameShapeInfo &info) __asm__("FUN_09268db4");
};

class CGMapStyleAreaHandler {
public:
    CGMapNameElementStyle *area(const SGMapNameShapeInfo &info, int height) __asm__("FUN_09272200");
};

class CGMapStyleHandler {
public:
    CGMapStylePOI *city(const SGMapNameShapeInfo &info) __asm__("FUN_0926dc44");

    int m_0[268];
    CGMapStylePOIHandler m_points;
    int m_1096[46];
    CGMapStyleAreaHandler m_areas;
    int m_1284[16];
    CGMapStyleStreetHandler m_streets;
    int m_1352[152];
    CGMapStyleStreetSignHandler m_streetSigns;
};

unsigned short readObjectName(const CGNamingTileDataPtr &tile, unsigned short object, CGMapNameText *text, int flags, int isShort, SGMapNamingItem *item,
                              CGMapStyleHandler *styles, int type) __asm__("FUN_092a1a0c");
int scanText(const char *text, const char *format, ...) __asm__("FUN_0804b4d8");
extern const CHBTraceInfo traceNextPresorted __asm__("d_09d859d0");
extern const char s_099fdf30[] __asm__("s_099fdf30");
extern const char s_099fdf4c[] __asm__("s_099fdf4c");
extern const char s_099fdf68[] __asm__("s_099fdf68");
static inline int hasKind(unsigned kinds, int kind)
{
    return (kinds >> kind) & 1;
}

void releaseCandidates(SGMapNameCandidate *candidates) __asm__("FUN_09294000");

static inline unsigned lacksKind(unsigned kinds, int kind)
{
    return ((kinds >> kind) ^ 1) & 1;
}

inline int CGMapNameCollection::collectNames(unsigned short tile, int isSorted)
{
    if (m_candidates[tile])
        releaseCandidates(m_candidates[tile]);
    SGMapNameSize size;
    m_candidates[tile] = collectCandidates(size, isSorted, tile);
    return !m_candidates[tile];
}

inline int CGMapNameCollection::isPointUnused(unsigned short tile, unsigned kinds) const
{
    const unsigned short &type = elementClass(tile);
    int isUnused = 0;
    if ((type >= SGMapNameShapeInfo::FirstCity && type <= SGMapNameShapeInfo::LastCity
         && (lacksKind(kinds, 4) || m_tiles->cityCount(tile) >= m_tiles->maximumCityCount(tile)))
        || (type == 1 && lacksKind(kinds, 12)) || (type == 212 && lacksKind(kinds, 11)) || type == 211)
        isUnused = 1;
    return isUnused;
}

inline void CGMapNameCollection::startTile(unsigned short tile, unsigned kinds, int isStarted)
{
    int isUnused;
    do {
        isUnused = 0;
        if (isStarted)
            m_tiles->nameIndex(tile) += m_items[tile].m_nameCount + 1;
        isStarted = 1;
        if (!nextName(tile))
            break;
        switch (m_elementKinds[tile]) {
        case 1:
            m_tiles->data(tile).describe(m_items[tile].m_element, m_poiInfos[tile]);
            isUnused = isPointUnused(tile, kinds);
            break;
        case 2:
            if (m_items[tile].m_signType) {
                isUnused = ((kinds >> 2) ^ 1) & 1;
                if (!isUnused) {
                    m_signStyles[tile] = &m_styles->m_streetSigns.sign(m_items[tile].m_signType);
                    isUnused = !m_signStyles[tile]->isShown();
                    if (!isUnused)
                        isUnused = collectNames(tile, 1);
                }
            } else {
                m_tiles->describe(tile, m_items[tile].m_element, m_poiInfos[tile]);
                if ((m_poiInfos[tile].m_type == 1 && lacksKind(kinds, 3))
                    || (m_poiInfos[tile].m_type == 3 && elementClass(tile) == 9 && lacksKind(kinds, 7)))
                    isUnused = 1;
                if (!isUnused) {
                    m_lineStyles[tile] = m_styles->m_streets.style(m_poiInfos[tile]);
                    if (!m_lineStyles[tile]->isShown() || !m_lineStyles[tile]->hasText())
                        isUnused = 1;
                    if (!isUnused)
                        isUnused = collectNames(tile, 1);
                }
            }
            break;
        case 5:
            isUnused = ((kinds >> 5) ^ 1) & 1;
            if (!isUnused) {
                m_tiles->describe(tile, m_items[tile].m_element, m_poiInfos[tile]);
                m_areaStyles[tile] = m_styles->m_areas.area(m_poiInfos[tile], 0);
                if (!m_areaStyles[tile] || !m_areaStyles[tile]->isVisible() || !m_areaStyles[tile]->isShown())
                    isUnused = 1;
                if (!isUnused)
                    isUnused = collectNames(tile, 0);
            }
            break;
        default:
            isUnused = 1;
        }
    } while (isUnused == 1);
}

void CGMapNameCollection::startPresorted(int, unsigned kinds)
{
    unsigned i = 0;
    m_356 = 0;
    m_candidateTileCount = 0;
    for (; i < m_selectedTileCount; i++) {
        unsigned short tile = m_selectedTiles[i];
        m_elementKinds[tile] = 0;
        m_signStyles[tile] = 0;
        m_lineStyles[tile] = 0;
        m_areaStyles[tile] = 0;
        if (m_candidates[tile]) {
            releaseCandidates(m_candidates[tile]);
            m_candidates[tile] = 0;
        }
        m_tiles->nameIndex(tile) = 0;
        m_tiles->cityCount(tile) = 0;
        m_tiles->maximumCityCount(tile) = -1;
        m_candidateTiles[m_candidateTileCount] = tile;
        m_candidateTileCount++;
        if (!m_tiles->isMap(tile))
            hbAssertFailed(2234, mapNameFile);
    }
    while (--m_candidateTileCount >= 0)
        startTile(m_candidateTiles[m_candidateTileCount], kinds, 0);
}

SGMapFoundName *CGMapNameCollection::nextPresorted(CGMapNameContext *view, void *, int isUnplaced, const CGMapNameRect &area, int hasFallback, unsigned kinds)
{
    CHBTrace trace(&traceNextPresorted);
    SGMapFoundName *found = 0;
    ((CGMapNameRect &)m_area) = area;
    if (hasFallback && m_356 < m_listeners.count()) {
        CGMapPresortedCity *city = (CGMapPresortedCity *)m_listeners[m_356];
        m_356++;
        if (city) {
            city->m_style = m_styles->city(city->m_info);
            if (!city->m_text) {
                city->m_text = new CGMapNameCityText;
                if (city->m_text)
                    ((CGMapNameTextBuffer *)city->m_text)->copy(city->m_name);
            }
            if (city->m_text)
                return city;
        }
    }
    int isFound = 0;
    do {
        while (--m_candidateTileCount >= 0)
            startTile(m_candidateTiles[m_candidateTileCount], kinds, 1);
        unsigned short i = 0;
        m_candidateTileCount = 0;
        unsigned id = 0xffffffff;
        for (; i < m_selectedTileCount; i++) {
            unsigned short tile = m_selectedTiles[i];
            if (m_tiles->nameIndex(tile) < m_tiles->endName(tile) && m_items[tile].m_id <= id) {
                if (m_items[tile].m_id == id) {
                    if (m_elementKinds[tile] != 1) {
                        m_candidateTiles[m_candidateTileCount] = tile;
                        m_candidateTileCount++;
                    }
                } else {
                    id = m_items[tile].m_id;
                    m_candidateTiles[0] = tile;
                    m_candidateTileCount = 1;
                }
            }
        }
        if (!m_candidateTileCount)
            break;
        unsigned short tile = m_candidateTiles[0];
        SGMapNameShapeLimits limits;
        switch (m_elementKinds[tile]) {
        case 1:
            m_source.m_priority = elementClass(tile);
            if (m_source.m_priority >= SGMapNameShapeInfo::FirstCity && m_source.m_priority <= SGMapNameShapeInfo::LastCity) {
                if (hasKind(kinds, 4) && (!isUnplaced || !isMarked(m_tiles->id(tile), m_items[tile].m_element, 4))) {
                    m_source.m_element = m_items[tile].m_element;
                    m_tiles->limits(tile, m_source.m_element, limits);
                    if (area.contains(SGMapNamePoint(limits.m_left, limits.m_top))) {
                        m_source.m_type = 4;
                        m_source.m_tile = m_tiles->id(tile);
                        m_source.m_id = id;
                        m_source.m_textPriority = m_poiInfos[tile].m_rank;
                        if (!m_source.m_text)
                            m_source.m_text = new CGMapNameCityText;
                        if (m_source.m_text) {
                            SGMapNamingItem item;
                            m_source.m_text->m_length = readObjectName(m_tiles->data(tile), m_tiles->nameIndex(tile), m_source.m_text, m_tiles->flags(tile), (m_language >> 3) & 1, &item, m_styles, 4);
                        }
                        m_source.m_style = m_styles->city(m_poiInfos[tile]);
                        m_tiles->cityCount(tile)++;
                        SGMapNameSource *source = &m_source;
                        source->m_position = SGMapNamePoint(limits.m_left, limits.m_top);
                        found = &m_source;
                        isFound = 1;
                    }
                }
            } else {
                if (m_source.m_priority == 211)
                    trace.info(s_099fdf30);
                if (m_source.m_priority == 1) {
                    trace.info(s_099fdf4c);
                    SGMapNameShapeInfo info;
                    info.m_class = 1;
                    if (isTypeVisible(1)) {
                        m_items[tile].m_nameCount = 0;
                        if (!isUnplaced || !isMarked(m_tiles->id(tile), m_items[tile].m_element, 12)) {
                            m_source.m_element = m_items[tile].m_element;
                            m_tiles->limits(tile, m_source.m_element, limits);
                            if (area.contains(SGMapNamePoint(limits.m_left, limits.m_top))) {
                                (short &)m_poiInfos[tile].m_type = 6;
                                (short &)m_poiInfos[tile].m_class = 1;
                                m_source.m_style = m_styles->m_points.find(1);
                                if (m_source.m_style && m_source.m_style->isVisible()) {
                                    m_source.m_type = 12;
                                    m_source.m_tile = m_tiles->id(tile);
                                    m_source.m_id = id;
                                    m_source.m_textPriority = m_poiInfos[tile].m_rank;
                                    SGMapNameSource *source = &m_source;
                                    source->m_position = SGMapNamePoint(limits.m_left, limits.m_top);
                                    found = &m_source;
                                    isFound = 1;
                                }
                            }
                        }
                    }
                }
                if (m_source.m_priority == 212) {
                    if (!isUnplaced || !isMarked(m_tiles->id(tile), m_items[tile].m_element, 11)) {
                        m_source.m_element = m_items[tile].m_element;
                        m_tiles->limits(tile, m_source.m_element, limits);
                        if (area.contains(SGMapNamePoint(limits.m_left, limits.m_top))) {
                            m_source.m_style = m_styles->m_points.landmark();
                            if (m_source.m_style && m_source.m_style->isVisible()) {
                                char text[5];
                                SGMapNamingItem item;
                                m_source.m_type = 11;
                                m_source.m_tile = m_tiles->id(tile);
                                m_source.m_id = id;
                                m_source.m_textPriority = m_poiInfos[tile].m_rank;
                                if (m_tiles->data(tile).name(m_tiles->nameIndex(tile), m_language | 4, 5, text, &item)) {
                                    int layer = 0;
                                    scanText(text, s_099fdf68, &layer);
                                    m_source.m_layer = layer;
                                    SGMapNameSource *source = &m_source;
                                    source->m_position = SGMapNamePoint(limits.m_left, limits.m_top);
                                    found = &m_source;
                                    isFound = 1;
                                }
                            }
                        }
                    }
                }
            }
            break;
        case 2:
            if (m_items[tile].m_signType) {
                if (m_iconSource.m_candidates)
                    releaseCandidates(m_iconSource.m_candidates);
                m_iconSource.m_candidates = takeCandidates(0);
                if (m_iconSource.m_candidates) {
                    if (!m_iconSource.m_text)
                        m_iconSource.m_text = new CGMapNameSignText;
                    if (m_iconSource.m_text) {
                        m_iconSource.m_text->m_length = readObjectName(m_tiles->data(tile), m_tiles->nameIndex(tile), m_iconSource.m_text, m_tiles->flags(tile), (m_language >> 3) & 1, &m_items[tile], m_styles, 3);
                        m_iconSource.m_signType = m_items[tile].m_signType;
                        m_iconSource.m_type = 2;
                        m_iconSource.m_id = id;
                        m_iconSource.m_style = m_signStyles[tile];
                        found = &m_iconSource;
                        isFound = 1;
                    }
                }
            } else {
                m_areaSource.m_type = TypeAll;
                if (m_poiInfos[tile].m_type == 1)
                    m_areaSource.m_type = 3;
                if (m_poiInfos[tile].m_type == 3 && elementClass(tile) == 9)
                    m_areaSource.m_type = 7;
                if (m_areaSource.m_type != TypeAll) {
                    if (m_areaSource.m_candidates)
                        releaseCandidates(m_areaSource.m_candidates);
                    m_areaSource.m_candidates = takeCandidates(1);
                    if (m_areaSource.m_candidates) {
                        if (!m_areaSource.m_text)
                            m_areaSource.m_text = new CGMapNameLineName;
                        if (m_areaSource.m_text) {
                            m_areaSource.m_text->m_length = readObjectName(m_tiles->data(tile), m_tiles->nameIndex(tile), m_areaSource.m_text, m_tiles->flags(tile), (m_language >> 3) & 1, &m_items[tile], m_styles, 3);
                            m_lineStyles[tile]->textSize(m_areaSource.m_text->name(), &m_areaSource.m_length, &m_areaSource.m_height, 0);
                            if (!view->isPerspective() && !m_lineStyles[tile]->isFlat() && !m_lineStyles[tile]->isDecorated()) {
                                SGMapNamePoint from(m_areaSource.m_candidates->m_left, m_areaSource.m_candidates->m_top);
                                int x = m_areaSource.m_candidates->m_right;
                                int y = m_areaSource.m_candidates->m_bottom;
                                SGMapNamePoint to;
                                to.m_x = x;
                                to.m_y = y;
                                view->toDisplay(from);
                                view->toDisplay(to);
                                int width = to.x() - from.x();
                                int height = to.y() - from.y();
                                width = __builtin_abs(width);
                                height = __builtin_abs(height);
                                if (width < m_areaSource.m_length && height < m_areaSource.m_length) {
                                    releaseCandidates(m_areaSource.m_candidates);
                                    m_areaSource.m_candidates = 0;
                                }
                            }
                            if (m_areaSource.m_candidates) {
                                m_areaSource.m_id = id;
                                found = &m_areaSource;
                                m_areaSource.m_style = m_lineStyles[tile];
                                isFound = 1;
                            }
                        }
                    }
                }
            }
            break;
        case 5:
            if (!m_textSource.m_text)
                m_textSource.m_text = new CGMapNameCityText;
            if (m_textSource.m_text) {
                m_textSource.m_text->m_length = readObjectName(m_tiles->data(tile), m_tiles->nameIndex(tile), m_textSource.m_text, m_tiles->flags(tile), (m_language >> 3) & 1, &m_items[tile], m_styles, 5);
                if (m_textSource.m_candidates)
                    releaseCandidates(m_textSource.m_candidates);
                m_textSource.m_candidates = takeCandidates(0);
                if (m_textSource.m_candidates) {
                    m_textSource.m_type = 5;
                    m_textSource.m_id = id;
                    m_textSource.m_style = m_areaStyles[tile];
                    found = &m_textSource;
                    isFound = 1;
                }
            }
            break;
        default:
            isFound = 0;
        }
    } while (!isFound);
    return found;
}
