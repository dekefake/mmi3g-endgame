/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "xacHouse.h"

extern const char s_firstStale[] __asm__("s_09929bc4");
extern const char s_notZen[] __asm__("s_09929bf8");
extern const char s_firstChanged[] __asm__("s_09929c34");
extern char g_firstHouseMutex[] __asm__("d_09929e0c");

unsigned short xacNameArea(unsigned name) __asm__("FUN_082827ec");
int xacNameIndex(unsigned name) __asm__("FUN_08282844");
int xacOpenHouses(int area, SXacHouse *house) __asm__("FUN_0827f8f4");

static int readFirstHouse(SXacHouse *house, unsigned name)
{
    int index;
    const char *data, *entry;
    unsigned start;
    unsigned offset;

    if ((name & 0xf0000000) != 0x80000000) {
        xacTrace(s_notZen, name);
        return -1;
    }
    if (xacOpenHouses(xacNameArea(name), house))
        return -1;
    if (house->m_count <= 0 || house->m_size <= 0)
        return -1;
    index = xacNameIndex(name);
    if (house->m_version <= 2) {
        entry = house->m_index + index * 4;
        start = xacReadLong(entry);
        house->m_next = house->m_base + start;
        house->m_end = house->m_base + xacReadLong(entry + 4);
    } else if (house->m_version <= 5) {
    again:
        entry = house->m_index + index * 3;
        data = house->m_base;
        start = (unsigned char)*entry++ << 8;
        start |= (unsigned char)*entry++;
        start <<= 8;
        start |= (unsigned char)*entry++;
        start += (unsigned)house->m_base;
        house->m_next = (const char *)start;
        offset = (unsigned char)*entry++ << 8;
        offset |= (unsigned char)*entry++;
        offset <<= 8;
        offset |= (unsigned char)*entry;
        house->m_end = data + offset;
        if (house->m_next == house->m_end)
            return -1;
        if (house->m_version > 3 && !*house->m_next) {
            data = house->m_next + 1;
            index--;
            if (house->m_version > 4) {
                unsigned back = 0;
                while (*data < 0) {
                    back |= *data++ & 127;
                    back <<= 7;
                }
                back |= *data & 127;
                index -= back;
            } else {
                index -= (unsigned char)*data;
            }
            goto again;
        }
    } else {
        return -1;
    }
    if (house->m_next == house->m_end)
        return -1;
    house->m_block = -1;
    house->m_offset = -1;
    house->m_nextBlock = -1;
    house->m_nextVectorOffset = -1;
    house->m_vectorBlock = -1;
    house->m_vectorOffset = -1;
    house->m_extra = 0;
    house->m_name = name;
    house->m_nextOffset = house->m_next - house->m_base;
    house->m_endOffset = house->m_end - house->m_base;
    if (xacParseHouse(house))
        return -1;
    house->m_nextOffset = house->m_next - house->m_base;
    house->m_endOffset = house->m_end - house->m_base;
    return 0;
}

int xacGetFirstHouse(SXacHouse *house, unsigned name)
{
    if (!house) {
        xacAssertFailed(0, XAC_SOURCE_FILE, 627);
        return -1;
    }
    xacLock(g_firstHouseMutex);
    house->m_mark = xacCheckMark();
    if (house->m_mark < 0) {
        xacTrace(s_firstStale, name);
    } else if (!readFirstHouse(house, name)) {
        if (house->m_mark != xacCheckMark()) {
            xacTrace(s_firstChanged, name);
        } else {
            xacUnlock(g_firstHouseMutex, 755);
            return 0;
        }
    }
    xacUnlock(g_firstHouseMutex, 760);
    return -1;
}
