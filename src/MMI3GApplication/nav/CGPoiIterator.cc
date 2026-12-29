/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
class CGPoiEntry;

struct CGPoiInfo {
    const CGPoiEntry *m_entry;
    int m_id;
    const void *m_segment;
    int m_segmentIndex;
    int m_poiIndex;
};

class CGPois {
public:
    int count() const { return m_count; }

private:
    int m_count;
    int m_4[10];
};

class CGPoiSegment {
public:
    const CGPois &pois() const { return m_pois; }

private:
    int m_0[69];
    CGPois m_pois;
    int m_320[12];
};

class CGPoiSegmentList {
public:
    int count() const { return m_count; }
    const CGPoiSegment &operator[](int i) const __asm__("FUN_08132548");

private:
    int m_count;
};

class CGPoiIterator {
public:
    int next(CGPoiInfo &info) __asm__("FUN_083355d8");
    int read(int &segment, int &poi, CGPoiInfo &info) const __asm__("FUN_08335534");

private:
    int m_segment;
    int m_poi;
    const CGPoiSegmentList *m_segments;
};

int CGPoiIterator::next(CGPoiInfo &info)
{
    int isRead = 0;
    if (m_segment < m_segments->count()) {
        if (m_poi < (*m_segments)[m_segment].pois().count()) {
            isRead = read(m_segment, m_poi, info);
            m_poi++;
            if (m_poi == (*m_segments)[m_segment].pois().count()) {
                m_segment++;
                m_poi = 0;
            }
        } else if (m_poi == (*m_segments)[m_segment].pois().count()) {
            m_segment++;
            m_poi = 0;
            isRead = read(m_segment, m_poi, info);
            m_poi++;
        }
    }
    return isRead;
}
