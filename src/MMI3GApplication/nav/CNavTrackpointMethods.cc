/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavTrackpointText;

class CNavTrackpoint {
public:
    void getLocation(CNavTrackpointText &location) const __asm__("FUN_08e312c4");
    void convert(CNavTrackpointText &text) const __asm__("FUN_08e313a4");
};

class CNavTrackpointListData {
public:
    void clear() __asm__("FUN_08e30584");

    int m_0;
};

class CNavTrackpointList {
public:
    void clear() __asm__("FUN_08e305c0");

    int m_0[9];
    int m_36;
    int m_40[256];
    CNavTrackpointListData m_1064;
};

class CNavTrackpointText {
public:
    void clear() __asm__("FUN_08e3a9d8");
};

void CNavTrackpointList::clear()
{
    m_1064.clear();
    m_36 = 0;
}

void CNavTrackpoint::convert(CNavTrackpointText &text) const
{
    text.clear();
    getLocation(text);
}
