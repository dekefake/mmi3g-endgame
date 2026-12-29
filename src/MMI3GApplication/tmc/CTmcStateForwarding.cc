/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcSegment;
class CTmcSegmentCursor;
class CTmcSegmentTable;

class CTmcSegment {
public:
    bool readFirst(CTmcSegmentCursor *cursor) __asm__("FUN_0826efb0");
};

class CTmcSegmentCursor {
public:
    int m_0;
    int m_4;
};

class CTmcSegmentTable {
public:
    int read(CTmcSegmentCursor *, int size, int count) __asm__("FUN_0825f024");
};

extern CTmcSegmentTable s_tmcSegmentTable __asm__("d_09c906c0");

bool CTmcSegment::readFirst(CTmcSegmentCursor *cursor)
{
    cursor->m_0 = 0;
    cursor->m_4 = 5554;
    return s_tmcSegmentTable.read(cursor, 4, 1) == 0;
}
