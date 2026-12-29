/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CGSceneryRangeEntryC1ERKS_=0x0936c52c _ZN19CGSceneryRangeEntryD1Ev=0x09363636 */
struct SGSceneryPart4 {
    int m_0;
    int m_4;
};

class CGSceneryRangeEntry {
public:
    CGSceneryRangeEntry(const CGSceneryRangeEntry &other);
    ~CGSceneryRangeEntry();

private:
    int m_0;
    SGSceneryPart4 m_4;
};

CGSceneryRangeEntry::CGSceneryRangeEntry(const CGSceneryRangeEntry &other) : m_0(other.m_0), m_4(other.m_4)
{
}

CGSceneryRangeEntry::~CGSceneryRangeEntry()
{
}
