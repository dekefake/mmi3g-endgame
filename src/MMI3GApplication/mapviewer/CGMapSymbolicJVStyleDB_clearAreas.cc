/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CGMapJVClearArea;

struct SJVStylePart188 {
    const CGMapJVClearArea *areas(unsigned *amount) const
    {
        *amount = m_amount;
        return m_areas;
    }

    int m_0[9];
    const CGMapJVClearArea *m_areas;
    unsigned m_amount;
};

class CGMapSymbolicJVStyleDB {
public:
    const CGMapJVClearArea *clearAreas(unsigned *amount) const __asm__("FUN_08d5544c");

private:
    int m_0[47];
    SJVStylePart188 m_clearAreas;
};

const CGMapJVClearArea *CGMapSymbolicJVStyleDB::clearAreas(unsigned *amount) const
{
    return m_clearAreas.areas(amount);
}
