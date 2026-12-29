/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDataBuffer;
class CNavMapRouteDisplayInfo;

class CNavMapRouteDisplayInfoListData {
public:
    void append(const CNavMapRouteDisplayInfo &info) __asm__("FUN_08e38eb8");
    void clear() __asm__("FUN_08e390c4");

    int m_0;
};

class CNavMapRouteDisplayInfoList {
public:
    void addElement(const CNavMapRouteDisplayInfo &info) __asm__("FUN_08e38ed4");
    void clear() __asm__("FUN_08e39100");

    int m_0[22];
    CNavMapRouteDisplayInfoListData m_count;
};

class CNavMetricSystemList {
public:
    int readFromStream(const CNavDataBuffer &payload) __asm__("FUN_08e38ba8");
    int read(const CNavDataBuffer &buffer) __asm__("FUN_08e38c84");
};

int CNavMetricSystemList::read(const CNavDataBuffer &buffer)
{
    return readFromStream(buffer);
}

void CNavMapRouteDisplayInfoList::addElement(const CNavMapRouteDisplayInfo &info)
{
    m_count.append(info);
}

void CNavMapRouteDisplayInfoList::clear()
{
    m_count.clear();
}
