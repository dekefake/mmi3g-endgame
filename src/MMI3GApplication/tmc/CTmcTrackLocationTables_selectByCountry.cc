/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -Isrc/MMI3GApplication/tmc -fno-rerun-cse-after-loop -fno-strict-aliasing */
/* asmtree-syms: _ZN12CTmcCodeListC1Ev=0x08264d9c _ZN23CTmcTrackLocationTablesC1EP15CTmcTableFilter=0x08264c20 _ZN15CTmcTableLoaderC1Ev=0x08267534 _ZN14CTmcTableQueueC1Ev=0x0825631c labs=0x08049574 __movstrSI12_i4=0x0804d180 _ZN17CTmcTableIteratorC1Ev=0x082585d4 */
#pragma interface
#include "CTmcTrackLocationTables.h"

struct STmcLimits {
    int m_0[3];
    unsigned m_distance;
    int m_positionAge;
};

class CTmcCodeList {
public:
    CTmcCodeList();

    int contains(int code) __asm__("FUN_08264dbc");
    void add(int code) __asm__("FUN_08264df0");

    unsigned m_count;
    int m_codes[16];
};

extern const STmcLimits tmcLimits __asm__("d_09874a28");

int tmcIsNear(const STmcTableRecord *record, const STmcPosition *position, unsigned distance) __asm__("FUN_08264d4c");
int tmcCountryCode(const char *name) __asm__("FUN_0827cde4");
int tmcCountryCodeOf(int country) __asm__("FUN_08ea4988");
int firstNeighbour(int country, int *scan) __asm__("FUN_08278188");
int nextNeighbour(int *scan) __asm__("FUN_08278138");

enum { QUEUE_WORDS = 43 };

int CTmcTrackLocationTables::selectByCountry(const STmcPosition *position, int country, int neighbour)
{
    m_queue.clear();
    CTmcCodeList codes;
    codes.add(country);
    if (neighbour >= 0)
        codes.add(tmcCountryCodeOf(neighbour));
    unsigned distance = tmcLimits.m_distance * 7 / 8;
    CTmcTableIterator tables;
    while (tables.next()) {
        STmcTableRecord &record = tables.m_record;
        if (codes.contains(tmcCountryCode(record.m_name)) && m_filter->accepts(&record)) {
            if (record.m_isRegional) {
                if (!tmcIsNear(&record, position, distance))
                    continue;
            }
            __asm__("");
            m_queue.add(record.m_country, record.m_table, m_kinds);
        }
    }
    int near = m_queue.count() - 1;
    int scan;
    int next = firstNeighbour(neighbour, &scan);
    while (next != -1) {
        codes.add(tmcCountryCodeOf(next));
        next = nextNeighbour(&scan);
    }
    m_filter->start();
    tables.rewind();
    while (tables.next()) {
        STmcTableRecord &record = tables.m_record;
        if (codes.contains(tmcCountryCode(record.m_name)) && m_filter->accepts(&record)) {
            if (record.m_isRegional) {
                if (!tmcIsNear(&record, position, distance))
                    continue;
            }
            __asm__("");
            m_queue.add(record.m_country, record.m_table, m_kinds);
        }
    }
    int all = m_queue.count() - 1;
    if (near < 0)
        near = 0;
    m_near = near;
    int last = near;
    if (all >= 0)
        last = all;
    m_all = last;
    int unused = near & 2;
    int offset = ((unused >> 2) + QUEUE_WORDS) << 2;
    const CTmcTableQueue *queue = (const CTmcTableQueue *)((const char *)this + offset);
    return queue->isEmpty() ^ 1;
}
