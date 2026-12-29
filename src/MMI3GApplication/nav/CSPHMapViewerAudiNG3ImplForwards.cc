/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char s_file[] __asm__("s_0955dd90");

struct CGMapGeoPosition;
struct CGMapRouteVisibilityList;
struct CGMapSelectionStyleList;
struct CNavLocation;
struct MapAppValueA;
struct SGPosition;

class CSGMapAppProxy {
public:
    void sendRequest11(char value1, const MapAppValueA &value2, const MapAppValueA &value3) __asm__("FUN_08dca8ec");
    void sendRequest10(char value1, int value2) __asm__("FUN_08dca950");
    void sendRequest27(char value1, int value2) __asm__("FUN_08dca990");
    void send4() __asm__("FUN_08dca9d0");
    void send5() __asm__("FUN_08dca9f8");
    void setAutoZoomEnabled(bool isEnabled) __asm__("FUN_08dcaa20");
    void send7() __asm__("FUN_08dcaa5c");
    void sendRequest18(const int &value) __asm__("FUN_08dcaaa0");
    void sendRequest38(const int &value) __asm__("FUN_08dcaad8");
    void setPosition(const SGPosition &position) __asm__("FUN_08dcab10");
    void send11() __asm__("FUN_08dcb7ac");
    void send12() __asm__("FUN_08dcab54");
    void send13() __asm__("FUN_08dcab7c");
    void setZoomLevel(float scale, int flags) __asm__("FUN_08dcaba4");
    void setMapViewport(const CNavLocation &topLeft, const CNavLocation &bottomRight, int flags) __asm__("FUN_08dcabec");
    void setRotation(short rotation) __asm__("FUN_08dcac60");
    void setLocation(const int &index, const CGMapGeoPosition &position) __asm__("FUN_08dcac98");
    void setZoomToRoute(const CNavLocation &location, int view, short scale) __asm__("FUN_08dcad64");
    void setCarPosition(short x, short y) __asm__("FUN_08dcadcc");
    void send20() __asm__("FUN_08dcae20");
    void send21() __asm__("FUN_08dcaef4");
    void send22() __asm__("FUN_08dcaf1c");
    void send23() __asm__("FUN_08dcb7f0");
    void send24() __asm__("FUN_08dcb8b0");
    void send25() __asm__("FUN_08dcb018");
    void send26() __asm__("FUN_08dcb0ac");
    void send27() __asm__("FUN_08dcb0e4");
    void configureSelectionStyles(const CGMapSelectionStyleList &styles, int type) __asm__("FUN_08dcb11c");
    void send29() __asm__("FUN_08dcb174");
    void setManoeuverZoomEnabled(bool isEnabled) __asm__("FUN_08dcb1ac");
    void send31() __asm__("FUN_08dcb1e4");
    void configureRouteVisibility(const CGMapRouteVisibilityList &routes, int activeIndex, int activeZoom) __asm__("FUN_08dcb9c4");
    void send33() __asm__("FUN_08dcbb00");
    void send34() __asm__("FUN_08dd2b1c");
};

class CSPHMapViewerAudiNG3Impl {
public:
    void setScreenViewPort(char value1, const MapAppValueA &value2, const MapAppValueA &value3) __asm__("FUN_085602ac");
    void setVisible(char value1, int value2) __asm__("FUN_085602e0");
    void setFrozen(char value1, int value2) __asm__("FUN_08560314");
    void send4() __asm__("FUN_08560348");
    void send5() __asm__("FUN_0856037c");
    void setAutoZoomEnabled(bool isEnabled) __asm__("FUN_085603b0");
    void setViewPort() __asm__("FUN_085603e4");
    void setMapMode(const int &value) __asm__("FUN_08560418");
    void setViewType(const int &value) __asm__("FUN_0856044c");
    void setPosition(const SGPosition &position) __asm__("FUN_08560480");
    void setZoomLevels() __asm__("FUN_085604b4");
    void send12() __asm__("FUN_085604e8");
    void send13() __asm__("FUN_0856051c");
    void setZoomLevel(float scale, int flags) __asm__("FUN_08560550");
    void setLocations(const CNavLocation &topLeft, const CNavLocation &bottomRight, int flags) __asm__("FUN_08560584");
    void setRotation(short rotation) __asm__("FUN_085605b8");
    void setOrientation(const int &index, const CGMapGeoPosition &position) __asm__("FUN_085605ec");
    void setLocation(const CNavLocation &location, int view, short scale) __asm__("FUN_08560664");
    void setCarPosition(short x, short y) __asm__("FUN_08560698");
    void setCenter() __asm__("FUN_085606cc");
    void send21() __asm__("FUN_08560700");
    void send22() __asm__("FUN_08560734");
    void showPOIs() __asm__("FUN_085607a0");
    void setTargetPois() __asm__("FUN_085607d4");
    void send25() __asm__("FUN_08560808");
    void send26() __asm__("FUN_08560874");
    void send27() __asm__("FUN_085608a8");
    void selectManoeuvreView(const CGMapSelectionStyleList &styles, int type) __asm__("FUN_085608dc");
    void setMapType() __asm__("FUN_08560910");
    void setManoeuverZoomEnabled(bool isEnabled) __asm__("FUN_08560944");
    void send31() __asm__("FUN_08560978");
    void setRouteStyles(const CGMapRouteVisibilityList &routes, int activeIndex, int activeZoom) __asm__("FUN_085609ac");
    void setRouteDescriptors() __asm__("FUN_085609e0");
    void clear() __asm__("FUN_08560a14");

private:
    char m_0[20];
    CSGMapAppProxy *m_client;
};

void CSPHMapViewerAudiNG3Impl::setScreenViewPort(char value1, const MapAppValueA &value2, const MapAppValueA &value3)
{
    if (m_client == 0)
        hbAssertFailed(1947, s_file);
    else
        m_client->sendRequest11(value1, value2, value3);
}

void CSPHMapViewerAudiNG3Impl::setVisible(char value1, int value2)
{
    if (m_client == 0)
        hbAssertFailed(1958, s_file);
    else
        m_client->sendRequest10(value1, value2);
}

void CSPHMapViewerAudiNG3Impl::setFrozen(char value1, int value2)
{
    if (m_client == 0)
        hbAssertFailed(1969, s_file);
    else
        m_client->sendRequest27(value1, value2);
}

void CSPHMapViewerAudiNG3Impl::send4()
{
    if (m_client == 0)
        hbAssertFailed(1991, s_file);
    else
        m_client->send4();
}

void CSPHMapViewerAudiNG3Impl::send5()
{
    if (m_client == 0)
        hbAssertFailed(2002, s_file);
    else
        m_client->send5();
}

void CSPHMapViewerAudiNG3Impl::setAutoZoomEnabled(bool isEnabled)
{
    if (m_client == 0)
        hbAssertFailed(2035, s_file);
    else
        m_client->setAutoZoomEnabled(isEnabled);
}

void CSPHMapViewerAudiNG3Impl::setViewPort()
{
    if (m_client == 0)
        hbAssertFailed(2057, s_file);
    else
        m_client->send7();
}

void CSPHMapViewerAudiNG3Impl::setMapMode(const int &value)
{
    if (m_client == 0)
        hbAssertFailed(2068, s_file);
    else
        m_client->sendRequest18(value);
}

void CSPHMapViewerAudiNG3Impl::setViewType(const int &value)
{
    if (m_client == 0)
        hbAssertFailed(2090, s_file);
    else
        m_client->sendRequest38(value);
}

void CSPHMapViewerAudiNG3Impl::setPosition(const SGPosition &position)
{
    if (m_client == 0)
        hbAssertFailed(2101, s_file);
    else
        m_client->setPosition(position);
}

void CSPHMapViewerAudiNG3Impl::setZoomLevels()
{
    if (m_client == 0)
        hbAssertFailed(2112, s_file);
    else
        m_client->send11();
}

void CSPHMapViewerAudiNG3Impl::send12()
{
    if (m_client == 0)
        hbAssertFailed(2123, s_file);
    else
        m_client->send12();
}

void CSPHMapViewerAudiNG3Impl::send13()
{
    if (m_client == 0)
        hbAssertFailed(2134, s_file);
    else
        m_client->send13();
}

void CSPHMapViewerAudiNG3Impl::setZoomLevel(float scale, int flags)
{
    if (m_client == 0)
        hbAssertFailed(2145, s_file);
    else
        m_client->setZoomLevel(scale, flags);
}

void CSPHMapViewerAudiNG3Impl::setLocations(const CNavLocation &topLeft, const CNavLocation &bottomRight, int flags)
{
    if (m_client == 0)
        hbAssertFailed(2167, s_file);
    else
        m_client->setMapViewport(topLeft, bottomRight, flags);
}

void CSPHMapViewerAudiNG3Impl::setRotation(short rotation)
{
    if (m_client == 0)
        hbAssertFailed(2178, s_file);
    else
        m_client->setRotation(rotation);
}

void CSPHMapViewerAudiNG3Impl::setOrientation(const int &index, const CGMapGeoPosition &position)
{
    if (m_client == 0)
        hbAssertFailed(2189, s_file);
    else
        m_client->setLocation(index, position);
}

void CSPHMapViewerAudiNG3Impl::setLocation(const CNavLocation &location, int view, short scale)
{
    if (m_client == 0)
        hbAssertFailed(2211, s_file);
    else
        m_client->setZoomToRoute(location, view, scale);
}

void CSPHMapViewerAudiNG3Impl::setCarPosition(short x, short y)
{
    if (m_client == 0)
        hbAssertFailed(2222, s_file);
    else
        m_client->setCarPosition(x, y);
}

void CSPHMapViewerAudiNG3Impl::setCenter()
{
    if (m_client == 0)
        hbAssertFailed(2233, s_file);
    else
        m_client->send20();
}

void CSPHMapViewerAudiNG3Impl::send21()
{
    if (m_client == 0)
        hbAssertFailed(2309, s_file);
    else
        m_client->send21();
}

void CSPHMapViewerAudiNG3Impl::send22()
{
    if (m_client == 0)
        hbAssertFailed(2320, s_file);
    else
        m_client->send22();
}

void CSPHMapViewerAudiNG3Impl::showPOIs()
{
    if (m_client == 0)
        hbAssertFailed(2468, s_file);
    else
        m_client->send23();
}

void CSPHMapViewerAudiNG3Impl::setTargetPois()
{
    if (m_client == 0)
        hbAssertFailed(2506, s_file);
    else
        m_client->send24();
}

void CSPHMapViewerAudiNG3Impl::send25()
{
    if (m_client == 0)
        hbAssertFailed(2517, s_file);
    else
        m_client->send25();
}

void CSPHMapViewerAudiNG3Impl::send26()
{
    if (m_client == 0)
        hbAssertFailed(2561, s_file);
    else
        m_client->send26();
}

void CSPHMapViewerAudiNG3Impl::send27()
{
    if (m_client == 0)
        hbAssertFailed(2583, s_file);
    else
        m_client->send27();
}

void CSPHMapViewerAudiNG3Impl::selectManoeuvreView(const CGMapSelectionStyleList &styles, int type)
{
    if (m_client == 0)
        hbAssertFailed(2594, s_file);
    else
        m_client->configureSelectionStyles(styles, type);
}

void CSPHMapViewerAudiNG3Impl::setMapType()
{
    if (m_client == 0)
        hbAssertFailed(2605, s_file);
    else
        m_client->send29();
}

void CSPHMapViewerAudiNG3Impl::setManoeuverZoomEnabled(bool isEnabled)
{
    if (m_client == 0)
        hbAssertFailed(2616, s_file);
    else
        m_client->setManoeuverZoomEnabled(isEnabled);
}

void CSPHMapViewerAudiNG3Impl::send31()
{
    if (m_client == 0)
        hbAssertFailed(2627, s_file);
    else
        m_client->send31();
}

void CSPHMapViewerAudiNG3Impl::setRouteStyles(const CGMapRouteVisibilityList &routes, int activeIndex, int activeZoom)
{
    if (m_client == 0)
        hbAssertFailed(2665, s_file);
    else
        m_client->configureRouteVisibility(routes, activeIndex, activeZoom);
}

void CSPHMapViewerAudiNG3Impl::setRouteDescriptors()
{
    if (m_client == 0)
        hbAssertFailed(2687, s_file);
    else
        m_client->send33();
}

void CSPHMapViewerAudiNG3Impl::clear()
{
    if (m_client == 0)
        hbAssertFailed(749, s_file);
    else
        m_client->send34();
}
