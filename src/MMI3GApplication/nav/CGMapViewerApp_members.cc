/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGISZoomCtrl;
class CGMapScreenClient;
class CGMapViewerApp;
class CGMapViewerAppData;
class CGMapViewerAppItem;
class CGMapViewerAppItem2;
class SGMapScrollMode;

class CGMapViewerApp {
public:
    void vf11c(const int &value, const int &value2) __asm__("FUN_08110314");
    void vf154() __asm__("FUN_08110770");
    void vf164() __asm__("FUN_0811080c");
    void vf16c() __asm__("FUN_08110870");
    void vf188(const SGMapScrollMode &gMapScrollMode) __asm__("FUN_08110a6c");
    void vf18c(CGMapViewerAppData *mapViewerAppData) __asm__("FUN_08110a94");
    void vf190() __asm__("FUN_08110ac0");
    void vf194() __asm__("FUN_08110ae8");
    bool check() __asm__("FUN_081113c0");
    bool check2() __asm__("FUN_08111568");
    bool check3() __asm__("FUN_081115c4");

    int m_0[1086];
    CGMapScreenClient *m_4344;
    int m_4348;
    CGISZoomCtrl *m_4352;
    CGMapViewerAppItem *m_4356;
    int m_4360;
    CGMapViewerAppItem2 *m_4364;
};

class CGMapScreenClient {
public:
    void doCheck() __asm__("FUN_0812281c");
    void request(const int &id, const int &mode) __asm__("FUN_08122898");
    void doCheck2() __asm__("FUN_08122b98");
    void doUpdate() __asm__("FUN_08122ea8");
    void setScrollMode(const SGMapScrollMode &mode) __asm__("FUN_08122ec4");
    void doUpdate2() __asm__("FUN_08122f78");
    void doCheck3() __asm__("FUN_08122ffc");
    void doUpdate3() __asm__("FUN_08123410");
};

class CGISZoomCtrl {
public:
    void setScale(unsigned char scale) __asm__("FUN_08125a48");
};

class CGMapViewerAppData {
public:
    unsigned char m_0;
};

class CGMapViewerAppItem {
public:
    void doUpdate() __asm__("FUN_08125148");
};

class CGMapViewerAppItem2 {
public:
    void doUpdate() __asm__("FUN_08121af0");
};

void CGMapViewerApp::vf11c(const int &value, const int &value2)
{
    if (m_4344)
        m_4344->request(value, value2);
}

void CGMapViewerApp::vf154()
{
    if (m_4344)
        m_4344->doUpdate3();
}

void CGMapViewerApp::vf164()
{
    if (m_4344)
        m_4344->doUpdate2();
}

void CGMapViewerApp::vf16c()
{
    if (m_4344)
        m_4344->doUpdate();
}

void CGMapViewerApp::vf188(const SGMapScrollMode &gMapScrollMode)
{
    if (m_4344)
        m_4344->setScrollMode(gMapScrollMode);
}

void CGMapViewerApp::vf18c(CGMapViewerAppData *mapViewerAppData)
{
    if (m_4352)
        m_4352->setScale(mapViewerAppData->m_0);
}

void CGMapViewerApp::vf190()
{
    if (m_4356)
        m_4356->doUpdate();
}

void CGMapViewerApp::vf194()
{
    if (m_4364)
        m_4364->doUpdate();
}

bool CGMapViewerApp::check()
{
    if (m_4344)
        m_4344->doCheck2();
    return true;
}

bool CGMapViewerApp::check2()
{
    if (m_4344)
        m_4344->doCheck3();
    return true;
}

bool CGMapViewerApp::check3()
{
    if (m_4344)
        m_4344->doCheck();
    return true;
}
