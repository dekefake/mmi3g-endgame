/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGMap2DProxy {
public:
    void request17() __asm__("FUN_08d2b29c");
    void request43() __asm__("FUN_08d2b9f8");
    void setRegion(const int &value) __asm__("FUN_08d2b898");
};

class CGMapViewerAppMember4344 {
public:
    void request17() __asm__("FUN_08122cc0");
    void request43() __asm__("FUN_08122dd8");
    void setRegion(const int &value) __asm__("FUN_08122e70");

private:
    int m_pad0[189];
    CGMap2DProxy *m_map2DProxy;
};

void CGMapViewerAppMember4344::request17()
{
    m_map2DProxy->request17();
}

void CGMapViewerAppMember4344::request43()
{
    m_map2DProxy->request43();
}

void CGMapViewerAppMember4344::setRegion(const int &value)
{
    m_map2DProxy->setRegion(value);
}
