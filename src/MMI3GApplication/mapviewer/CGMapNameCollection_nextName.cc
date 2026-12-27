/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
#define MAPNAME_FILE "s_099fddbc"
#include "CGMapNameCollection.h"

static inline int readName(const CGNamingTileDataPtr &data, unsigned index, int language, SGMapNamingItem *item)
{
    return data.geometry()->name(index, language, 0, 0, item);
}

int CGMapNameCollection::nextName(unsigned short tile)
{
    if (tile < m_tiles->count2()) {
        while (m_tiles->tile(tile).m_nextName < m_tiles->endName(tile)) {
            if (m_tiles->m_data[tile].isValid() && readName(m_tiles->m_data[tile], m_tiles->nameIndex(tile), m_language, &m_items[tile])) {
                m_elementKinds[tile] = m_tiles->data(tile).geometry()->elementKind(m_items[tile].m_element);
                break;
            }
            m_tiles->nameIndex(tile)++;
        }
    }
    return m_tiles->nameIndex(tile) < m_tiles->endName(tile);
}
