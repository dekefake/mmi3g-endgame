/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN20CGMapSelectedSegmentC1ERKS_=0x08123d00 _ZN11CGSegmentIdC1ERKS_=0x081b034c */

class CGSegmentId
{
public:
    CGSegmentId(const CGSegmentId &other);
    int m_0[5];
};

class CGMapSelectedSegment
{
public:
    CGMapSelectedSegment(const CGMapSelectedSegment &other);
    int m_0;
    char m_4;
    CGSegmentId m_segment;
    int m_28;
    int m_32;
    int m_36;
};

CGMapSelectedSegment::CGMapSelectedSegment(const CGMapSelectedSegment &other)
    : m_0(other.m_0),
      m_4(other.m_4),
      m_segment(other.m_segment),
      m_28(other.m_28),
      m_32(other.m_32),
      m_36(other.m_36)
{
}
