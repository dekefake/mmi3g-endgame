/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CHBMemoryStream;

class CNavRISegmentInfoList {
public:
    void removeAll() __asm__("FUN_08e351a0");
};

class CNavMapRouteDisplayInfo {
public:
    void invoke(const CHBMemoryStream *) __asm__("FUN_08e39308");

private:
    int m_pad0;
    CNavRISegmentInfoList m_navRISegmentInfoList;
};

void CNavMapRouteDisplayInfo::invoke(const CHBMemoryStream *value)
{
    m_navRISegmentInfoList.removeAll();
}
