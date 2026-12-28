/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN19CGNamingTileDataPtrC1ERKS_=0x0925a604 _ZN19CGNamingTileDataPtrD1Ev=0x0925a654 */
#define MAPNAME_FILE "s_099fddbc"
#include "CGMapNameCollection.h"

extern const CHBTraceInfo traceDump __asm__("d_09d85a18");
extern const char *const formNames[] __asm__("d_09a5f294");
extern const char *const itemFormNames[] __asm__("d_09a5f2b8");
extern const char *const cityClassNames[] __asm__("d_09a5f208");
extern const char otherClassName[] __asm__("d_099fdba4");
extern const char s_099fdac4[] __asm__("s_099fdac4");
extern const char s_099fdad8[] __asm__("s_099fdad8");
extern const char s_099fdc3c[] __asm__("s_099fdc3c");
extern const char s_099fdc5c[] __asm__("s_099fdc5c");
extern const char s_099fdc78[] __asm__("s_099fdc78");
extern const char s_099fdc94[] __asm__("s_099fdc94");
extern const char s_099fdd0c[] __asm__("s_099fdd0c");
extern const char s_099fdca8[] __asm__("s_099fdca8");
extern const char s_099fdd00[] __asm__("s_099fdd00");
extern const char s_099fdb30[] __asm__("s_099fdb30");
extern const char s_099fdbdc[] __asm__("s_099fdbdc");
extern const char s_099fdbfc[] __asm__("s_099fdbfc");
extern const char s_099fdc14[] __asm__("s_099fdc14");
extern const char s_099fdc2c[] __asm__("s_099fdc2c");
extern const char s_099fdbc0[] __asm__("s_099fdbc0");
extern const char s_099fdd30[] __asm__("s_099fdd30");
extern const char s_099fdd4c[] __asm__("s_099fdd4c");
extern const char s_099fdd64[] __asm__("s_099fdd64");
extern const char s_099fdda4[] __asm__("s_099fdda4");
extern const char s_099fdb18[] __asm__("s_099fdb18");
extern const char s_099fdb4c[] __asm__("s_099fdb4c");
extern const char s_099fdb8c[] __asm__("s_099fdb8c");
extern const char s_099fdba8[] __asm__("s_099fdba8");
extern const char s_099fdb7c[] __asm__("s_099fdb7c");

static inline void joinLines(char *text)
{
    for (unsigned i = 0; i < 100; i++) {
        if (text[i] == '\n')
            text[i] = ';';
    }
}

void CGMapNameCollection::dump(unsigned level)
{
    CHBTrace trace(&traceDump);
    unsigned index = 0;
    unsigned short element;
    unsigned short name;
    char text[100];
    switch (level) {
    default:
        trace.info(s_099fdac4, m_tiles->m_count);
        for (; index < m_tiles->m_count; index++) {
            trace.info(s_099fdad8);
            trace.info(s_099fdb18, index, m_tiles->handle(index));
            const CGMapNameRect &bounds = m_tiles->bounds(index);
            trace.info(s_099fdb30, bounds.m_origin.x(), bounds.m_origin.y(), bounds.m_origin.x() + bounds.m_size.width(),
                       bounds.m_origin.y() + bounds.m_size.height());
            unsigned count = m_tiles->geometryAt(index)->presortedCount();
            for (unsigned i = 0; i < count; i++) {
                if (m_tiles->geometryAt(index)->presorted(i, &element, &name, 0)) {
                    int form = m_tiles->geometryAt(index)->elementKind(element);
                    unsigned short subClass;
                    m_tiles->geometryAt(index)->classify(element, name, 1, 99, (int)text, &subClass, 0);
                    joinLines(text);
                    trace.info(s_099fdb4c, i, text, element, name, formNames[form]);
                    SGMapNameShapeInfo info;
                    m_tiles->describe(index, element, info);
                    switch (form) {
                    case 1: {
                        SGMapNameShapeLimits limits;
                        m_tiles->limits(index, element, limits);
                        trace.info(s_099fdb7c, limits.m_left, limits.m_top);
                        break;
                    }
                    case 2:
                        trace.info(s_099fdba8, info.m_type, info.m_type == 1 ? s_099fdb8c : otherClassName, info.m_class,
                                   ((unsigned short *)&info)[2], ((unsigned short *)&info)[3]);
                        break;
                    case 5:
                        trace.info(s_099fdbc0, info.m_type, info.m_class, cityClassNames[info.m_class], ((unsigned short *)&info)[2],
                                   ((unsigned short *)&info)[3]);
                        break;
                    }
                }
            }
        }
        break;
    case 1:
        trace.info(s_099fdac4, m_tiles->m_count);
        for (; index < m_tiles->m_count; index++) {
            unsigned element = 0;
            trace.info(s_099fdad8);
            const CGMapNameRect &bounds = m_tiles->bounds(index);
            trace.info(s_099fdb30, bounds.m_origin.x(), bounds.m_origin.y(), bounds.m_origin.x() + bounds.m_size.width(),
                       bounds.m_origin.y() + bounds.m_size.height());
            unsigned count = m_tiles->geometryAt(index)->elementCount();
            for (; element < count; element++) {
                int form = m_tiles->elementKind(index, element);
                unsigned short nameCount = m_tiles->elementNameCount(index, element);
                if (nameCount) {
                    trace.info(s_099fdbdc, element, nameCount, formNames[form]);
                    for (unsigned short name = 0; name < nameCount; name++) {
                        unsigned short subClass;
                        char *buffer = text;
                        m_tiles->geometryAt(index)->classify((unsigned short)element, name, 1, 99, (int)buffer, &subClass, 0);
                        joinLines(buffer);
                        trace.info(s_099fdbfc, name, text, element);
                    }
                    SGMapNameShapeInfo info;
                    SGMapNameShapeLimits limits;
                    m_tiles->geometryAt(index)->describe((unsigned short)element, info);
                    m_tiles->geometryAt(index)->limits((unsigned short)element, limits);
                    switch (form) {
                    case 2:
                        trace.info(s_099fdc14, info.m_type, info.m_class, ((unsigned short *)&info)[2], ((unsigned short *)&info)[3]);
                        trace.info(s_099fdc2c, limits.m_left, limits.m_top, limits.m_right, limits.m_bottom);
                        break;
                    case 5:
                        trace.info(s_099fdbc0, info.m_type, info.m_class, cityClassNames[info.m_class], ((unsigned short *)&info)[2],
                                   ((unsigned short *)&info)[3]);
                        break;
                    }
                }
            }
        }
        break;
    case 2:
        trace.info(s_099fdac4, m_tiles->m_count);
        while (index < m_tiles->m_count) {
            trace.info(s_099fdad8);
            unsigned long long id = m_tiles->id(index);
            int handle = (int)id;
            CGNamingTileDataPtr tile = m_tiles->data(index);
            trace.info(s_099fdc3c, index, handle, handle);
            trace.info(s_099fdc5c, tile->nameCount());
            if (m_tiles->isPoi(index)) {
                trace.info(s_099fdc78, m_tiles->firstElement(index), m_tiles->lastElement(index));
                for (unsigned i = m_tiles->firstElement(index); i <= m_tiles->lastElement(index); i++)
                    trace.info(s_099fdc94, i, m_tiles->geometryAt(index)->property((unsigned short)i, 5),
                               m_tiles->geometryAt(index)->property((unsigned short)i, 6));
            } else {
                unsigned count = tile->nameCount();
                for (unsigned i = 0; i < count; i++) {
                    SGMapNamingItem item;
                    if (tile.name(i, m_language, 100, text, &item)) {
                        SGMapNameShapeLimits limits;
                        tile->limits(item.m_element, limits);
                        int form = tile->elementKind(item.m_element);
                        trace.info(s_099fdca8, i, text, itemFormNames[form], item.m_nameCount, item.m_id, item.m_element, item.m_signType,
                                   limits.m_left, limits.m_top);
                        if (form == 1) {
                            SGMapNameShapeInfo info;
                            tile->describe(item.m_element, info);
                            trace.info(s_099fdd00, info.m_rank);
                        }
                    } else {
                        trace.info(s_099fdd0c);
                    }
                }
            }
            index++;
        }
        break;
    case 3:
        for (; index < m_tiles->m_count; index++) {
            if (m_tiles->isPoi(index)) {
                trace.info(s_099fdd30, index, m_tiles->firstElement(index));
                const CGMapNameRect &bounds = m_tiles->bounds(index);
                trace.info(s_099fdd4c, bounds.m_origin.x(), bounds.m_origin.y(), bounds.m_origin.x() + bounds.m_size.width(),
                           bounds.m_origin.y());
                trace.info(s_099fdd4c, bounds.m_origin.x() + bounds.m_size.width(), bounds.m_origin.y(),
                           bounds.m_origin.x() + bounds.m_size.width(), bounds.m_origin.y() + bounds.m_size.height());
                trace.info(s_099fdd4c, bounds.m_origin.x() + bounds.m_size.width(), bounds.m_origin.y() + bounds.m_size.height(),
                           bounds.m_origin.x(), bounds.m_origin.y() + bounds.m_size.height());
                trace.info(s_099fdd4c, bounds.m_origin.x(), bounds.m_origin.y() + bounds.m_size.height(), bounds.m_origin.x(),
                           bounds.m_origin.y());
                for (unsigned i = m_tiles->firstElement(index); i <= m_tiles->lastElement(index); i++) {
                    SGMapNameShapeInfo info;
                    SGMapNameShapeLimits limits;
                    m_tiles->limits(index, i, limits);
                    m_tiles->describe(index, i, info);
                    int low = m_tiles->geometryAt(index)->property((unsigned short)i, 6);
                    int high = m_tiles->geometryAt(index)->property((unsigned short)i, 5);
                    trace.info(s_099fdd64, limits.m_left - 2, limits.m_top - 2, limits.m_left + 2, limits.m_top + 2, low, high, i,
                               info.m_class);
                    trace.info(s_099fdda4, limits.m_left - 2, limits.m_top + 2, limits.m_left + 2, limits.m_top - 2);
                }
            }
        }
        break;
    }
}
