/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-builtin -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c sqrtf=0x08049788 __fpscr_values=0x09a61230 __movstrSI12_i4=0x0804d180 __udivdi3_i4=0x0804c428 _ZN13CGMapNameRectC1ERKS_=0x08121ba0 _ZN13CGMapNameRectC1ERK14SGMapNamePointRK13SGMapNameSize=0x080bc2a0 _ZN13CHBSortedListI16SGMapNameElement23CGMapNameElementCompareEC1Ei=0x08d36d64 _ZN13CHBSortedListI16SGMapNameElement23CGMapNameElementCompareED1Ev=0x08d362d8 */
#define MAPNAME_FILE "s_099fe8b0"
#define CHBLIST_CTOR_OUT_OF_LINE
#include "CNavLocation.h"
#include "CGMapNameCollection.h"
#include "CGMapNameManager.h"
#include "CGMapStatistics.h"

class CGMapStyleHandler {
public:
    int m_0[12];
    unsigned m_zoom;
    int m_52[246];
    const SGPriorityEntry *m_priorities;
    int m_priorityCount;
};

class CGMapNameView : public CGMapNameContext {
public:
    CGMapNameRect geoRect() { return bufferRect(); }
    CGMapNameRect &displayRect() { return m_displayRect; }

    int m_40[85];
    CGMapNameRect m_displayArea;
};

struct SGMapNameDrawn {
    int m_types[222];
    int m_count;
};

struct SGMapNameTypes {
    int m_types[3];
};

extern "C" float sqrtf(float value);

template <> CGMapNameElements::CHBSortedList(int allowsDuplicates);
template <> CGMapNameElements::~CHBSortedList();

static inline void shift(SGMapNamePoint &point, int x, int y)
{
    point.m_x += x;
    point.m_y += y;
}

static inline int isDifferent(const SGMapNamePoint &a, const SGMapNamePoint &b) { return a.m_x != b.m_x || a.m_y != b.m_y; }
static inline int isBoth(int a, int b) { return a & b; }
static inline bool isUnset(int a) { return !a; }
static inline int isBothSet(int a, int b) { return a && b; }
static inline int isAny(const int &a, const int &b) { return a || b; }
static inline bool lacksKind(unsigned kinds, int kind) { return !((kinds >> kind) & 1); }
static inline int isFirst(unsigned drawn, unsigned kinds) { return !drawn && kinds; }
#define hasInt(kinds, kind) (((kinds) >> (kind)) & 1)
static inline int isRescaled(unsigned reasons) { return (reasons & 7) || reasons == 16; }

int operator!=(const CGMapNameRect &rect, const CGMapNameRect &other) __asm__("FUN_080bc200");
void clearCollisions(CGMapCollision *collision) __asm__("FUN_092a0c40");

extern CGMapNameManager *currentNameManager __asm__("d_09a5f2d8");
extern const SGMapNameTypes trafficTypes __asm__("d_099ff60c");
extern const CHBTraceInfo traceBeginFindPositions __asm__("d_09d85b2c");
extern const char s_099ff430[] __asm__("s_099ff430");
extern const char s_099ff48c[] __asm__("s_099ff48c");
extern const char s_099ff4b8[] __asm__("s_099ff4b8");
extern const char s_099ff4cc[] __asm__("s_099ff4cc");
extern const char s_099ff4ec[] __asm__("s_099ff4ec");
extern const char s_099ff504[] __asm__("s_099ff504");
extern const char s_099ff544[] __asm__("s_099ff544");
extern const char s_099ff57c[] __asm__("s_099ff57c");
extern const char s_099ff5a0[] __asm__("s_099ff5a0");
extern const char s_099ff5bc[] __asm__("s_099ff5bc");
extern const char s_099ff5d0[] __asm__("s_099ff5d0");
extern const char s_099ff5e4[] __asm__("s_099ff5e4");
extern const char s_099ff5f8[] __asm__("s_099ff5f8");
extern const char s_099ff618[] __asm__("s_099ff618");
extern const char s_099ff630[] __asm__("s_099ff630");
extern const char s_099ff670[] __asm__("s_099ff670");
extern const char s_099ff688[] __asm__("s_099ff688");

int CGMapNameManager::beginPositions(CGMapNameContext *context, unsigned reasons, const SGMapNamePoint &offset, unsigned scale, int areTilesAdded,
                                     int areTilesRemoved, SGMapNameKinds kinds, int isLast)
{
    CGMapNameView *view = (CGMapNameView *)context;
    CHBTrace trace(&traceBeginFindPositions);
    currentNameManager = this;
    SGMapNamePoint delta(&offset);
    int isPerspective = view->isPerspective();
    m_isJustRotated = 0;
    m_isCollisionKept = 0;
    m_progress = 0;
    if (hasInt(kinds, 2) || hasInt(kinds, 3) || hasInt(kinds, 4) || hasInt(kinds, 7) || hasInt(kinds, 5))
        kinds |= 1 << 8;
    if (trace.isEnabled(8))
        trace.info(s_099ff430, (int)(m_target.m_tile >> 32), (int)m_target.m_tile, *m_pending, *m_finished);
    if (*m_pending && *m_finished && !m_target.m_tile)
        selectPoi(m_device, *m_pending, *m_finished, m_selection.m_tile, m_selection.m_element, m_selection.m_position.x(),
                  m_selection.m_position.y(), m_selection.m_36, m_selection.m_40, 0);
    if (!((CNavLocation *)m_1240)->isEmpty() && !m_target.m_tile) {
        CGMapNameElements elements(0);
        selectElement(*(CNavLocation *)m_1240, 4, &elements);
    }
    if (isPerspective && m_hasShownMode) {
        delta.set(0, 0);
        if (isRescaled(reasons)) {
            m_offset.set(0, 0);
            m_1200 = view->geoRect().m_origin;
            m_1208 = m_1200;
            view->toDisplay(m_1208);
        } else if (reasons == 8) {
            SGMapNamePoint position;
            position = m_1200;
            view->toDisplay(position);
            delta = position - m_1208;
            m_1200 = view->geoRect().m_origin;
            m_1208 = m_1200;
            view->toDisplay(m_1208);
        }
    }
    int isPerspectiveChanged = 0;
    if (isPerspective != m_isPerspective) {
        isPerspectiveChanged = 1;
        m_isPerspective = isPerspective;
    }
    trace.info(s_099ff48c, *m_pending, *m_finished);
    if (trace.isEnabled(8))
        mapTestTimers.start(s_099ff4b8, mapNameFile, s_099ff4b8, 1193, 1);
    view->m_displayArea.m_origin = SGMapNamePoint(0, 0);
    SGMapNamePoint size(0, 0);
    view->displaySize(size);
    view->m_displayArea.m_size.m_width = size.m_x;
    view->m_displayArea.m_size.m_height = size.m_y;
    view->m_displayArea.normalize();
    trace.info(s_099ff4cc, kinds, reasons);
    if ((reasons & 6) == 6) {
        if (scale > view->m_minimumPriority)
            reasons &= 4;
        else if (scale < view->m_minimumPriority)
            reasons &= 2;
        else
            reasons = 6;
    }
    m_collection->setMinimumRank(scale);
    view->m_minimumPriority = scale;
    view->m_zoom = m_styles->m_zoom;
    if (m_state != m_requestedState)
        m_state = m_requestedState;
    if (m_requests.count())
        processRequests(view);
    if (view->isPerspective() && isLast)
        projectTiles(view);
    view->m_style = (CGMapNameStyle *)m_styles;
    view->m_collision = collisions();
    view->displaySize(m_size);
    m_center = SGMapNamePoint(m_size.x() / 2, m_size.y() / 2);
    view->toGeo(m_center);
    m_newKinds = kinds;
    m_areTilesChanged = isAny(areTilesAdded, areTilesRemoved);
    int isAreaChanged = m_area != view->geoRect();
    m_area = view->geoRect();
    trace.info(s_099ff4ec, view->geoRect().x(), view->geoRect().y(), view->geoRect().m_size.width(), view->geoRect().m_size.height());
    int radius = (m_size.x() + m_size.y()) / 4;
    int x = m_size.x() / 2;
    int y = m_size.y() / 2;
    SGMapNamePoint corners[4] = { SGMapNamePoint(x - radius, y - radius), SGMapNamePoint(x + radius, y - radius),
                                  SGMapNamePoint(x + radius, y + radius), SGMapNamePoint(x - radius, y + radius) };
    view->context3(corners[0]);
    view->context3(corners[1]);
    view->context3(corners[2]);
    view->context3(corners[3]);
    int left = corners[0].m_x;
    int right = left;
    int top = corners[0].m_y;
    int bottom = top;
    for (int i = 3; i > 0; i--) {
        if (corners[i].m_x > right)
            right = corners[i].m_x;
        if (corners[i].m_x < left)
            left = corners[i].m_x;
        if (corners[i].m_y > bottom)
            bottom = corners[i].m_y;
        if (corners[i].m_y < top)
            top = corners[i].m_y;
    }
    m_landmarkSpacing.m_x = (right - left) / 2;
    m_landmarkSpacing.m_y = (bottom - top) / 2;
    if (m_hasShownMode && view->isPerspective()) {
        view->toMap(view->geoRect(), &view->m_displayRect);
        CGMapNameRect clip(SGMapNamePoint(-m_size.x() / 2, -m_size.y() / 2), SGMapNameSize(m_size.x() * 2, m_size.y() * 3));
        view->m_displayRect = view->m_displayRect.intersected(clip);
    } else {
        CGMapNameRect &rect = view->displayRect();
        view->toScreen(view->geoRect(), &rect);
    }
    int isNeeded = 0;
    if ((isAny(isAreaChanged, areTilesAdded) && kinds) || m_areModesChanged)
        isNeeded = 1;
    trace.info(s_099ff504, scale, isNeeded, isAreaChanged, areTilesAdded);
    if (m_isFinished != 1) {
        int isJustRotated = (m_changes & 23) == 1;
        for (; m_priority >= 0; m_priority--) {
            unsigned type = m_drawnTypes[m_priority + 1];
            if (m_changes & 7) {
                if (!isJustRotated)
                    m_names[type].clear();
                isNeeded = 1;
            }
        }
        clearCollisions(collisions());
    }
    m_language = scale;
    m_updatedKinds = 0;
    m_isZoomingOut = 0;
    m_isPoiSearchLimited = 0;
    if (m_isSelectionChanged || m_isStateChanged)
        isNeeded = 1;
    if (hasInt(reasons, 5) || hasInt(reasons, 6)) {
        trace.info(s_099ff544);
        isNeeded = 1;
        m_updatedKinds |= 0x203;
    }
    if (hasInt(reasons, 8)) {
        trace.info(s_099ff57c);
        isNeeded = 1;
        m_updatedKinds |= 0x400;
    }
    if (hasInt(reasons, 4))
        reasons = 16;
    if (hasInt(reasons, 7))
        reasons = 128;
    switch (reasons & ~0x160) {
    case 128:
        trace.info(s_099ff5a0);
    case 16: {
        trace.info(s_099ff5bc);
        m_offset = SGMapNamePoint(0, 0);
        int i;
        for (i = TypeCount - 1; i >= 0; i--) {
            if (!m_modes[i])
                releaseNames(m_device, i);
        }
        isNeeded = 1;
        clearCollisions(collisions());
        m_isCollisionKept = 1;
        m_collection->clearMarks(CGMapNameCollection::TypeAll);
        for (i = TypeCount - 1; i >= 0; i--) {
            if (m_modes[i] == 1)
                releaseNames(m_device, i);
        }
        m_newKinds = ~0u;
        clearNames();
        if (m_state)
            m_isStateChanged = 1;
        break;
    }
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
        trace.info(s_099ff5d0);
        clearCollisions(collisions());
        m_isCollisionKept = 1;
        isNeeded = 1;
        if (m_hasShownMode) {
            for (int i = TypeCount - 1; i >= 0; i--) {
                if (!m_modes[i])
                    releaseNames(m_device, i);
            }
        } else {
            m_device->draw42();
            resetImages();
        }
        m_offset = SGMapNamePoint(0, 0);
        m_updatedKinds = ~0u;
        m_isZoomingOut = lacksKind(reasons, 2) && hasInt(reasons, 1);
        m_collection->clearMarks(CGMapNameCollection::TypeAll);
        if (m_state)
            m_isStateChanged = 1;
        break;
    case 8:
        trace.info(s_099ff5e4);
        shift(m_offset, delta.m_x, delta.m_y);
        if (view->isPerspective()) {
            if (!m_hasShownMode) {
                isNeeded = 1;
                releaseNames(m_device);
            }
            if (isNeeded) {
                clearCollisions(collisions());
                m_isCollisionKept = 1;
                m_collection->clearMarks(CGMapNameCollection::TypeAll);
                m_offset = SGMapNamePoint(0, 0);
                m_updatedKinds = ~0u;
            }
        } else if (isFirst(m_1340, kinds) && (hasMask(m_changes, 6) || hasInt(m_changes, 4))) {
            isNeeded = 1;
        }
        break;
    case 0:
        trace.info(s_099ff5f8);
        if (isPerspectiveChanged) {
            m_updatedKinds = ~0u;
            if (!m_hasShownMode) {
                m_device->draw42();
                resetImages();
            }
        } else {
            if (isBothSet(hasMask(kinds, ~m_1340), kinds)) {
                for (CGMapNameIcon *name = (CGMapNameIcon *)m_names[4].m_first; name; name = (CGMapNameIcon *)name->m_next) {
                    if (name->isShown()) {
                        const unsigned long long tile = name->m_tile;
                        m_collection->mark(tile, name->m_element, 4, 1);
                    }
                }
                isNeeded = 1;
            }
            if (areTilesAdded && view->isPerspective() && kinds) {
                kinds = ~0u;
                m_updatedKinds = ~0u;
                clearCollisions(collisions());
                m_isCollisionKept = 1;
            }
        }
        if ((hasInt(reasons, 5) || hasInt(reasons, 6)) && hasInt(m_updatedKinds, 9)) {
            SGMapNameTypes types = trafficTypes;
            for (int i = 2; i >= 0; i--) {
                for (CGMapName *name = m_names[types.m_types[i]].m_first; name; name = name->m_next)
                    collisions()->remove(name);
            }
        }
        shift(m_offset, delta.m_x, delta.m_y);
        break;
    default:
        trace.info(s_099ff618, reasons);
        break;
    }
    m_changes = reasons;
    trace.info(s_099ff630, m_offset.x(), m_offset.y(), m_updatedKinds, isNeeded);
    m_areModesChanged = 0;
    m_1340 = kinds;
    if (!isNeeded) {
        m_isFinished = 1;
        return 0;
    }
    collisions()->setEntries(m_styles->m_priorities, m_styles->m_priorityCount);
    if (m_hasShownMode && view->isPerspective()) {
        view->m_scale = 1.0f;
        CGMapNameRect area(view->geoRect());
        int x = (area.m_origin.x() + area.m_size.width() + area.m_origin.x()) / 2;
        int y = (area.m_origin.y() + area.m_size.height() + area.m_origin.y()) / 2;
        if (area.m_size.isUnset()) {
            SGMapNamePoint position;
            view->context3(position);
            x = position.m_x;
            y = position.m_y;
        }
        int distance = 100;
        float width;
        float height;
        do {
            distance += 100;
            SGMapNamePoint from(x, y);
            SGMapNamePoint to(x + distance, y + distance);
            view->toDisplay(from);
            view->toDisplay(to);
            width = to.m_x - from.m_x;
            height = to.m_y - from.m_y;
        } while (!(width < -50 || height < -50 || width > 50) && isBoth(height <= 50, distance < 32000));
        float length = sqrtf(width * width + height * height);
        if (length != 0)
            view->m_scale = distance * sqrtf(2.0f) / length;
    }
    SGMapNamePoint origin(0, 0);
    if (isDifferent(m_offset, origin) && isUnset(view->isPerspective())) {
        trace.info(s_099ff670, m_offset.x(), m_offset.y());
        releaseImages(view, m_device, m_offset);
        m_offset = SGMapNamePoint(0, 0);
    }
    m_priority = ((SGMapNameDrawn *)m_drawnTypes)->m_count - 1;
    m_isFinished = 0;
    m_subStep = 0;
    m_isJustRotated = (m_changes & 23) == 1;
    if (trace.isEnabled(8))
        trace.info(s_099ff688, mapTestTimers.stopMilliseconds(s_099ff4b8) / 1000.0);
    return 1;
}
