/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13SSegmentCacheC1Ev=0x082961e8 memset=0x0804b7cc */

extern "C" void *memset(void *target, int value, unsigned size);

class SSegmentCache {
public:
    SSegmentCache();

private:
    int m_id;
    int m_result;
    char m_info[244];
};

SSegmentCache::SSegmentCache() : m_id(0), m_result(0)
{
    memset(m_info, 0, sizeof(m_info));
}
