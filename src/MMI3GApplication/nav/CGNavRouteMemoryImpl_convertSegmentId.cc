/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CNavTrailSegmentIdC1Ev=0x081b030c _ZN18CNavTrailSegmentIdD1Ev=0x081b0388 atexit=0x0804bfac __tcf_0=0x081524dc _ZGVZN20CGNavRouteMemoryImpl16convertSegmentIdERK13CNavSegmentIdE14trailSegmentId=0x09a6db7c _ZZN20CGNavRouteMemoryImpl16convertSegmentIdERK13CNavSegmentIdE14trailSegmentId=0x09a6db8c */
class CNavSegmentId {
public:
    void get(int &tile, int &segment, int &level, int &offset) const __asm__("FUN_08339894");

private:
    int m_0[4];
};

class CNavTrailSegmentId {
public:
    CNavTrailSegmentId();
    ~CNavTrailSegmentId();
    void set(int tile, int segment, int level, int offset) __asm__("FUN_081b047c");

private:
    int m_0[5];
};

class CGNavRouteMemoryImpl {
public:
    const CNavTrailSegmentId &convertSegmentId(const CNavSegmentId &segmentId) __asm__("FUN_081524f8");
};

const CNavTrailSegmentId &CGNavRouteMemoryImpl::convertSegmentId(const CNavSegmentId &segmentId)
{
    int offset;
    int tile;
    int segment;
    int level;
    segmentId.get(tile, segment, level, offset);
    static CNavTrailSegmentId trailSegmentId;
    trailSegmentId.set(tile, segment, level, offset);
    return trailSegmentId;
}
