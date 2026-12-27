/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN12CGHeapObjectC2EiP12CGHeapHandle=0x080b6a3c _ZN11CGdbClusterC1EP12CGdbDatabaseP14SGdbLevelEntryPK9CGdbLeveliiii=0x08caec3c _ZTV11CGdbCluster=0x0981e42c _ZN15SGdbClusterTileC1Ev=0x08cb3ab0 */
#include "../hb/CGHydraContainerServer.h"
#include "atlasHeapObjects.h"
#include "CGdbDatabase.h"

inline void *operator new(unsigned, void *memory) throw()
{
    return memory;
}

CGdbCluster::CGdbCluster(CGdbDatabase *database, SGdbLevelEntry *const entry, const CGdbLevel *level, int column, int row, int indexKind, int isComplete)
    : CGHeapObject(7, &entry->m_handle), m_database(database), m_entry(entry), m_level(level->m_number), m_column(column), m_row(row), m_indexKind(indexKind), m_extra(0), m_extraSize(entry->m_byteCount)
{
    CGTraceMark mark;
    m_count = 0;
    m_baseCount = 0;
    m_capacity = isComplete ? 1 << (level->m_xShift + level->m_yShift) : entry->m_blockCount;
    m_loadedCount = m_capacity;
    m_tiles = reinterpret_cast<SGdbClusterTile *>(this + 1);
    for (int i = 0; i < m_capacity; i++)
        new (&m_tiles[i]) SGdbClusterTile;
    m_xShift = level->m_xShift;
    m_yShift = level->m_yShift;
    char *next = m_index = reinterpret_cast<char *>(m_tiles + m_capacity);
    int size = 1 << (level->m_xShift + level->m_yShift + indexKind);
    next = &next[size];
    if (level->hasLayers()) {
        m_layers = next;
        next = &next[size];
    } else {
        m_layers = 0;
    }
    if (entry->m_byteCount)
        m_extra = next;
    else
        m_extra = 0;
    level->getClusterBounds(column, row, database, m_left, m_bottom, m_right, m_top);
}
