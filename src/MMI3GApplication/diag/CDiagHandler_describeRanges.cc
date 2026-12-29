/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
struct CDiagBuffer {
    void addShort(unsigned short value) __asm__("FUN_08fd7054");
    void addLong(unsigned value) __asm__("FUN_08fd6fe4");
};

CDiagBuffer *createBuffer(int, int) __asm__("FUN_08fd6fa4");

struct CMemoryRange {
    unsigned address() const __asm__("FUN_086f5fc0");
    unsigned size() const __asm__("FUN_086f5fd0");
    int id() const __asm__("FUN_086f5fe0");
};

struct CMemoryRanges {
    int count() const { return m_count; }
    const CMemoryRange &at(int index) const __asm__("FUN_086f6208");
    int m_count;
};

extern CMemoryRanges s_ranges __asm__("d_09cf5c50");

struct CDiagHandler {
    int describeRanges(int, CDiagBuffer **result) __asm__("FUN_086f68d8");
};

int CDiagHandler::describeRanges(int, CDiagBuffer **result)
{
    int code = 2;
    *result = createBuffer(0, 0);
    if (*result) {
        int count = s_ranges.count();
        (*result)->addShort(count);
        for (int i = 0; i < count; i++) {
            (*result)->addShort(s_ranges.at(i).id());
            (*result)->addLong(s_ranges.at(i).address());
            (*result)->addLong(s_ranges.at(i).size());
        }
        code = 0;
    }
    return code;
}
