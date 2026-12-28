/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CGMapNameIconWithText9placeTextEP16CGMapNameContextiP20CGMapNameDrawContextiiiii=0x0929b394 _ZN13CGMapNameRectC1Ev=0x080bbd60 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#define MAPNAME_FILE "s_09a008a8"
#include "CGMapNameIconWithText.h"
#include "CHBTrace.h"

extern const CHBTraceInfo tracePlaceText __asm__("d_09d85d90");
extern const char textNameId[] __asm__("s_09a008c4");

class CGMapNameFilter;

struct SGMapNameCandidate {
    SGMapNameCandidate() : m_isUsed(0), m_isFixed(0) {}

    int m_isUsed;
    int m_isFixed;
};

struct SGMapTextPlace {
    enum Side {
        SideRight,
        SideLeft,
        SideBelow,
        SideAbove,
        SideRightAbove,
        SideRightBelow,
        SideLeftBelow,
        SideLeftAbove,
        SideRightTop,
        SideLeftTop,
        SideOnPosition
    };

    SGMapTextPlace(const SGMapNamePoint &offset, int isAnchored, int side)
        : m_offset(&offset), m_isAnchored(isAnchored), m_side(side)
    {
    }
    ~SGMapTextPlace() {}

    SGMapNamePoint m_offset;
    int m_isAnchored;
    int m_side;
};

struct SGMapNameBounds {
    SGMapNameBounds(const SGMapNamePoint &from, const SGMapNamePoint &to) : m_from(from), m_to(to) {}

    SGMapNamePoint m_from;
    SGMapNamePoint m_to;
};

class CGMapStyleCityText : public CGMapStyleCityIcon {
public:
    const SGMapTextPlace *textPlaces(unsigned short *count) __asm__("FUN_092776fc");
};

const char *iconTextName(const unsigned *name) __asm__("FUN_0929a3c0");
int hasFreeCandidate(const SGMapNameCandidate *candidates, int count) __asm__("FUN_0929aa34");
void removeOtherNames(CGMapNameContext *view, CGMapNameDrawContext *context, CGMapNameFilter *filter,
                      SGMapNameCandidate *candidates, int count) __asm__("FUN_0929fdd4");

enum { CANDIDATES = 5 };

int CGMapNameIconWithText::placeText(CGMapNameContext *const view, int changes, CGMapNameDrawContext *const context, int scale, int kinds, int mode, int, int isFixed)
{
    CHBTrace trace(&tracePlaceText);
    if (trace.isEnabled(8))
        trace.info(textNameId, iconTextName(m_text->name()), m_id);

    m_drawMode = mode;
    int isPlaced = 0;
    if (view->isPerspective() && mode == 1)
        kinds = 1 << SGMapTextPlace::SideOnPosition;
    else
        kinds &= ~(1 << SGMapTextPlace::SideOnPosition);

    if (*m_text->name() && m_style && isTextVisible(view->m_minimumPriority)) {
        const int labelCount = m_style->poi10(view, m_text->name(), m_text->m_length, m_labels, 2);
        m_labelCount = labelCount;
        if (labelCount) {
            SGMapNamePoint center;
            m_position = m_geoPosition;
            view->toDisplay(m_position);
            unsigned char i = 0;
            int width = m_labels[0].m_rect.width();
            int height = m_labels[0].m_rect.height();
            do {
                const CGMapNameRect &rect = m_labels[i].m_rect;
                if (width < rect.m_size.width())
                    width = rect.m_size.width();
                if (height < rect.m_size.height())
                    height = rect.m_size.height();
                i++;
            } while (i < m_labelCount);
            const int fullHeight = height * m_labelCount;

            bool isIconCovered = false;
            SGMapNameCandidate iconCandidates[CANDIDATES];
            int isIconFree = 1;
            if (CGMapNameIcon::check(view->m_collision, isFixed ? (int)iconCandidates : 0, CANDIDATES) == CGMapCollision::ResultOccupied) {
                if (isFixed)
                    isIconFree = hasFreeCandidate(iconCandidates, CANDIDATES);
                isIconCovered = true;
            }
            const int isBlocked = !isIconCovered | !isIconFree;
            if (isBlocked) {
                SGMapNamePoint from;
                SGMapNamePoint to;
                SGMapNamePoint anchor;
                textBounds(&from, &to, &anchor);
                const SGMapNameBounds bounds(from, to);
                unsigned short count = 0;
                const SGMapTextPlace *places = static_cast<CGMapStyleCityText *>(m_style)->textPlaces(&count);
                const SGMapTextPlace defaults[] = {
                    SGMapTextPlace(SGMapNamePoint(2, 0), 0, SGMapTextPlace::SideOnPosition),
                    SGMapTextPlace(SGMapNamePoint(2, 0), 0, scale),
                    SGMapTextPlace(SGMapNamePoint(2, 0), 0, scale == 1),
                    SGMapTextPlace(SGMapNamePoint(2, 0), 0, scale != 1),
                    SGMapTextPlace(SGMapNamePoint(2, 0), 0, scale == 1 ? SGMapTextPlace::SideLeftTop : SGMapTextPlace::SideRightTop),
                    SGMapTextPlace(SGMapNamePoint(2, 0), 0, scale == 1 ? SGMapTextPlace::SideRightTop : SGMapTextPlace::SideLeftTop),
                    SGMapTextPlace(SGMapNamePoint(2, 0), 0, SGMapTextPlace::SideBelow),
                    SGMapTextPlace(SGMapNamePoint(2, 0), 0, SGMapTextPlace::SideAbove),
                    SGMapTextPlace(SGMapNamePoint(0, 0), 0, SGMapTextPlace::SideRightAbove),
                    SGMapTextPlace(SGMapNamePoint(0, 0), 0, SGMapTextPlace::SideRightBelow),
                    SGMapTextPlace(SGMapNamePoint(0, 0), 0, SGMapTextPlace::SideLeftBelow),
                    SGMapTextPlace(SGMapNamePoint(0, 0), 0, SGMapTextPlace::SideLeftAbove)
                };
                if (!places) {
                    count = sizeof(defaults) / sizeof(defaults[0]);
                    places = defaults;
                } else {
                    kinds = -1;
                }
                unsigned place = 0;
                if (places && count > 1 && places[0].m_offset == places[1].m_offset
                    && places[0].m_isAnchored == places[1].m_isAnchored && places[0].m_offset == places[1].m_offset
                    && places[0].m_side == places[1].m_side)
                    place = 1;
                for (; place < count; place++) {
                    const int side = 1 << places[place].m_side;
                    if (kinds & side) {
                        SGMapNamePoint start;
                        start = bounds.m_from;
                        SGMapNamePoint end;
                        end = bounds.m_to;
                        if (places[place].m_isAnchored)
                            end = start = SGMapNamePoint(start.x() + anchor.x(), start.y() + anchor.y());
                        switch (places[place].m_side) {
                        case SGMapTextPlace::SideRight:
                            center.m_x = end.x() + places[place].m_offset.x();
                            center.m_y = (end.y() + start.y()) / 2;
                            break;
                        case SGMapTextPlace::SideLeft:
                            center.m_x = start.x() - places[place].m_offset.x() - width;
                            center.m_y = (end.y() + start.y()) / 2;
                            break;
                        case SGMapTextPlace::SideBelow:
                            center.m_x = (end.x() + start.x()) / 2 - width / 2;
                            center.m_y = end.y() + fullHeight / 2 + places[place].m_offset.y();
                            break;
                        case SGMapTextPlace::SideAbove:
                            center.m_x = (end.x() + start.x()) / 2 - width / 2;
                            center.m_y = start.y() - fullHeight / 2 - places[place].m_offset.y();
                            break;
                        case SGMapTextPlace::SideRightAbove:
                            center.m_x = end.x() + places[place].m_offset.x();
                            center.m_y = start.y() - (places[place].m_offset.y() + fullHeight / 2);
                            break;
                        case SGMapTextPlace::SideRightBelow:
                            center.m_x = end.x() + places[place].m_offset.x();
                            center.m_y = end.y() + places[place].m_offset.y() + fullHeight / 2;
                            break;
                        case SGMapTextPlace::SideLeftBelow:
                            center.m_x = start.x() - (places[place].m_offset.x() + width);
                            center.m_y = end.y() + places[place].m_offset.y() + fullHeight / 2;
                            break;
                        case SGMapTextPlace::SideLeftAbove:
                            center.m_x = start.x() - (places[place].m_offset.x() + width);
                            center.m_y = start.y() - (places[place].m_offset.y() + fullHeight / 2);
                            break;
                        case SGMapTextPlace::SideRightTop:
                            center.m_x = end.x() + places[place].m_offset.x();
                            center.m_y = start.y();
                            break;
                        case SGMapTextPlace::SideLeftTop:
                            center.m_x = start.x() - places[place].m_offset.x() - width;
                            center.m_y = start.y();
                            break;
                        case SGMapTextPlace::SideOnPosition:
                            center.m_x = m_position.x() - width / 2;
                            center.m_y = m_position.y();
                            break;
                        }
                        int y = center.m_y - (m_labelCount - 1) * height / 2;
                        i = 0;
                        do {
                            SGMapNamePoint &position = m_labels[i].m_position;
                            position.m_x = center.m_x;
                            position.m_y = y;
                            m_textOffsets[i].set(position.x() - m_position.x(), position.y() - m_position.y());
                            position.m_x = m_position.x() + m_textOffsets[i].x();
                            position.m_y = m_position.y() + m_textOffsets[i].y();
                            y += height;
                            i++;
                        } while (i < m_labelCount);
                        if (places[place].m_side == SGMapTextPlace::SideOnPosition) {
                            CGMapNameRect rect;
                            textRect(&rect);
                            const int offsetY = m_position.y() - rect.bottom();
                            i = 0;
                            do {
                                SGMapNamePoint &position = m_labels[i].m_position;
                                position.m_y += offsetY;
                                i++;
                            } while (i < m_labelCount);
                        }
                        SGMapNameCandidate candidates[CANDIDATES];
                        if (check(view->m_collision, isFixed ? (int)candidates : 0, CANDIDATES) != CGMapCollision::ResultOccupied) {
                            if (isIconCovered && !isIconFree)
                                removeOtherNames(view, context, (CGMapNameFilter *)changes, iconCandidates, CANDIDATES);
                            isPlaced = 1;
                            m_textStyle = places[place].m_side;
                            break;
                        }
                        if (isFixed && !hasFreeCandidate(candidates, CANDIDATES)) {
                            if (isIconCovered && !isIconFree)
                                removeOtherNames(view, context, (CGMapNameFilter *)changes, iconCandidates, CANDIDATES);
                            removeOtherNames(view, context, (CGMapNameFilter *)changes, candidates, CANDIDATES);
                            isPlaced = 1;
                            m_textStyle = places[place].m_side;
                            break;
                        }
                    }
                }
            }
        }
    }
    if ((mode == 1) & (isPlaced != 0))
        updateTextScale(view);
    m_zoom = view->m_zoom;
    return isPlaced != 0;
}
