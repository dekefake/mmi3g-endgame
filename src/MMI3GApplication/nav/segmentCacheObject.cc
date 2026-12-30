/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__I_segmentCache=0x08296aa8 _ZN13SSegmentCacheC1Ev=0x082961e8 segmentCache=0x09c9b768 */

class SSegmentCache {
public:
    SSegmentCache();

private:
    int m_id;
    int m_result;
    char m_info[244];
};

SSegmentCache segmentCache;
