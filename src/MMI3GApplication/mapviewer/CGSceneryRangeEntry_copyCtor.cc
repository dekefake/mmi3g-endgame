/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CGSceneryRangeEntryC1ERKS_=0x0936c52c */
struct SSceneryRange {
    int m_0;
    int m_4;
};

class CGSceneryRangeEntry {
public:
    CGSceneryRangeEntry(const CGSceneryRangeEntry &other);

private:
    int m_0;
    SSceneryRange m_range;
};

CGSceneryRangeEntry::CGSceneryRangeEntry(const CGSceneryRangeEntry &other) : m_0(other.m_0), m_range(other.m_range)
{
}
