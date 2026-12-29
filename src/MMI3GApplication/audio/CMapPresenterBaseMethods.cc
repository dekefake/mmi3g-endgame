/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGRouteAttributeList;

class CHBReportData {
public:
    CHBReportData &operator=(const CGRouteAttributeList &other) __asm__("FUN_08086194");

    int m_0;
};

class CSPHMapViewerStub {
public:
    void sendAttribute(unsigned id) __asm__("FUN_090634d0");

    int m_0[72];
};

class MapViewerStubValueJ {
public:
    MapViewerStubValueJ &operator=(const MapViewerStubValueJ &other) __asm__("FUN_09061c0c");

    int m_0;
};

class MapViewerStubValueG {
public:
    MapViewerStubValueG &operator=(const MapViewerStubValueG &other) __asm__("FUN_09061b94");

    int m_0;
};

class CMapPresenterBase : public CSPHMapViewerStub {
public:
    void setMapViewerStubValueJ(const MapViewerStubValueJ &value) __asm__("FUN_09063e74");
    void setMapViewerStubValueG(const MapViewerStubValueG &value) __asm__("FUN_09063f80");
    void setRouteAttributeList(const CGRouteAttributeList &value) __asm__("FUN_09064030");

private:
    CHBReportData m_288;
    int m_292[5];
    MapViewerStubValueG m_312;
    int m_316[46];
    MapViewerStubValueJ m_500;
};

void CMapPresenterBase::setMapViewerStubValueJ(const MapViewerStubValueJ &value)
{
    m_500 = value;
    sendAttribute(0xc000001d);
}

void CMapPresenterBase::setMapViewerStubValueG(const MapViewerStubValueG &value)
{
    m_312 = value;
    sendAttribute(0xc0000018);
}

void CMapPresenterBase::setRouteAttributeList(const CGRouteAttributeList &value)
{
    m_288 = value;
    sendAttribute(0xc0000010);
}
