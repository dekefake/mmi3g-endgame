/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CGInputListener;

class CGMapInputTarget
{
public:
    void setListener(CGInputListener *listener) { m_listener = listener; }

    int m_0[306];
    CGInputListener *m_listener;
};

class CGMapInputWindow
{
public:
    void setListener(CGInputListener *listener) { m_listener = listener; }

    int m_0[3943];
    CGInputListener *m_listener;
};

class CGMapScene
{
public:
    void setInputListener(CGInputListener *listener)
    {
        m_target.setListener(listener);
        m_window.setListener(listener);
    }

    int m_0[4652];
    CGMapInputWindow m_window;
    CGMapInputTarget m_target;
};

class CGMapView
{
public:
    void setInputListener(CGInputListener *listener) __asm__("FUN_08d34714");
    int m_0[802];
    CGMapScene m_scene;
};

void CGMapView::setInputListener(CGInputListener *listener)
{
    m_scene.setInputListener(listener);
}
