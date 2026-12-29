/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
struct CMemoryRange {
    unsigned address() const __asm__("FUN_086f5fc0");
    unsigned size() const __asm__("FUN_086f5fd0");
};

struct CMemoryRanges {
    int count() const { return m_count; }
    const CMemoryRange &at(int index) const __asm__("FUN_086f6208");
    int m_count;
};

extern CMemoryRanges s_ranges __asm__("d_09cf5c50");
extern CMemoryRanges s_modules __asm__("d_09cf5c6c");
extern CMemoryRanges s_blocks __asm__("d_09cf5c88");

struct CDiagHandler {
    int findRange(unsigned address, unsigned size) __asm__("FUN_086f6240");
    int findModule(unsigned address, unsigned size) __asm__("FUN_086f7288");
    int findBlock(unsigned address, unsigned size) __asm__("FUN_086f731c");
};

inline int findIn(CMemoryRanges &ranges, unsigned address, unsigned size)
{
    int result = -2;
    int count = ranges.count();
    for (int i = 0; i < count; i++) {
        unsigned start = ranges.at(i).address();
        unsigned length = ranges.at(i).size();
        if (address == start || (address > start && address < start + length)) {
            if (address + size > start + length) {
                result = -1;
                i = count;
            } else {
                result = i;
                i = count;
            }
        }
    }
    return result;
}

int CDiagHandler::findRange(unsigned address, unsigned size)
{
    return findIn(s_ranges, address, size);
}

int CDiagHandler::findModule(unsigned address, unsigned size)
{
    return findIn(s_modules, address, size);
}

int CDiagHandler::findBlock(unsigned address, unsigned size)
{
    return findIn(s_blocks, address, size);
}
