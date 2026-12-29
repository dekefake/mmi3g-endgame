/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CMapEventListener=0x093e0fa0 _ZN17CMapEventListenerC1Ei=0x080bedf8 _ZTV10CGXvpPaint=0x0983ba9c _ZN10CGXvpPaintC1Eiia=0x08d5de98 _ZTV15CGMapBoundsBase=0x099fa72c _ZN15CGMapBoundsBaseC1Ev=0x09267b44 */
#pragma interface

extern int g_mapViewportA __asm__("d_09d83720");
extern int g_mapViewportB __asm__("d_09d8371c");
extern int g_mapViewportC __asm__("d_09d83718");
extern int g_mapStyleOffset __asm__("d_09a5f2e0");

void mapInitViewportBounds() __asm__("FUN_09245264");

class CMapIdHolder {
public:
    CMapIdHolder(int id) : m_id(id) {}
    int m_id;
};

class CMapEventListener : public CMapIdHolder {
public:
    CMapEventListener(int id);
    virtual ~CMapEventListener();
};

class CGXvpPaint {
public:
    CGXvpPaint(int width, int height, signed char mode);
    virtual ~CGXvpPaint();
    int m_width;
    int m_height;
    signed char m_mode;
};

class CGMapBoundsBase {
public:
    CGMapBoundsBase();
    virtual ~CGMapBoundsBase();
};

class CGMapNameManager {
public:
    void setStyleOffset(int offset) __asm__("FUN_09286784");
};

CMapEventListener::CMapEventListener(int id) : CMapIdHolder(id) {}
CGXvpPaint::CGXvpPaint(int width, int height, signed char mode) : m_width(width), m_height(height), m_mode(mode) {}
CGMapBoundsBase::CGMapBoundsBase() {}

void mapInitViewportBounds()
{
    g_mapViewportA = 205887;
    g_mapViewportB = (int)0x80000000;
    g_mapViewportC = 0x7fffffff;
}

void CGMapNameManager::setStyleOffset(int offset)
{
    g_mapStyleOffset = offset;
}
