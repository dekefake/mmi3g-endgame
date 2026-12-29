/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN13CGSegmentInfoC2Ev=0x083388e8 _ZN13CGSegmentInfoC1Ev=0x0833891c _ZN13CGSegmentInfoC1ERK17CSegmentReferenceaiiii=0x083389d8 _ZTV13CGSegmentInfo=0x0948ae48 */
#pragma interface

class CSegmentReference {
public:
    void get(int &a, int &b, int &c, int &d) const __asm__("FUN_081b045c");

private:
    int m_data[5];
};

enum { SEGMENT_KIND_UNKNOWN = -18 };

class CGSegmentKey {
public:
    CGSegmentKey()
    {
        m_kind = SEGMENT_KIND_UNKNOWN;
        m_id[0] = 0;
        m_id[1] = 0;
        m_id[2] = 0;
        m_id[3] = 0;
    }
    void set(const CSegmentReference &reference, signed char kind)
    {
        int a, b, c, d;
        reference.get(a, b, c, d);
        assign(a, b, c, d, kind);
    }

private:
    void assign(int a, int b, int c, int d, signed char kind)
    {
        m_id[0] = a;
        m_id[1] = b;
        m_id[2] = c;
        m_id[3] = d;
        m_kind = kind;
    }

    int m_id[4];
    signed char m_kind;
};

class CGSegmentInfo {
public:
    CGSegmentInfo();
    CGSegmentInfo(const CSegmentReference &reference, signed char kind, int offset, int length, int start, int end);
    virtual ~CGSegmentInfo();

private:
    CGSegmentKey m_key;
    int m_offset;
    int m_length;
    int m_start;
    int m_end;
};

CGSegmentInfo::CGSegmentInfo() : m_offset(0), m_length(0), m_start(0), m_end(0)
{
}

CGSegmentInfo::CGSegmentInfo(const CSegmentReference &reference, signed char kind, int offset, int length, int start,
                             int end)
    : m_offset(offset), m_length(length), m_start(start), m_end(end)
{
    m_key.set(reference, kind);
}
