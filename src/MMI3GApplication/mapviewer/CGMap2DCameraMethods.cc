/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SGMapScrollPoint;

class CMapCompassWindowData;
class CMapJctWindowData;
class CMapRgsWindowData;

class CScaleList {
public:
    CScaleList &operator=(const CScaleList &other) __asm__("FUN_081152c8");

    int m_0;
};

class CGMap2DProxy {
public:
    void request9() __asm__("FUN_08d2b0f8");
    void scroll(const SGMapScrollPoint &point) __asm__("FUN_08d2bce8");
};

class CGMap2DCamera {
public:
    void vf40(const CScaleList &value) __asm__("FUN_08124ea8");
    void request9() __asm__("FUN_08124cc4");
    void scroll(const SGMapScrollPoint &point) __asm__("FUN_08124cfc");

    int m_0[150];
    CScaleList m_600;
    int m_pad604[4];
    CGMap2DProxy *m_map2DProxy;
};

class CGMapCompassWindow {
public:
    void vf08(const int &value1, const int &value2) __asm__("FUN_08121fc4");

    int m_0[6];
    CMapCompassWindowData *m_24;
};

class CGMapJctWindow {
public:
    void vf08(const int &value1, const int &value2) __asm__("FUN_08125998");

    int m_0[6];
    CMapJctWindowData *m_24;
};

class CGMapRgsWindow {
public:
    void vf08(const int &value1, const int &value2) __asm__("FUN_081225b8");

    int m_0[6];
    CMapRgsWindowData *m_24;
};

class CMapCompassWindowData {
public:
    void vf08(int value1, int value2) __asm__("FUN_08d22e5c");
};

class CMapJctWindowData {
public:
    void vf08(int value1, int value2) __asm__("FUN_08d24704");
};

class CMapRgsWindowData {
public:
    void vf08(int value1, int value2) __asm__("FUN_08d25cc8");
};

void CGMapCompassWindow::vf08(const int &value1, const int &value2)
{
    m_24->vf08(value1, value2);
}

void CGMapRgsWindow::vf08(const int &value1, const int &value2)
{
    m_24->vf08(value1, value2);
}

void CGMap2DCamera::vf40(const CScaleList &value)
{
    m_600 = value;
}

void CGMapJctWindow::vf08(const int &value1, const int &value2)
{
    m_24->vf08(value1, value2);
}

void CGMap2DCamera::request9()
{
    m_map2DProxy->request9();
}

void CGMap2DCamera::scroll(const SGMapScrollPoint &point)
{
    m_map2DProxy->scroll(point);
}
