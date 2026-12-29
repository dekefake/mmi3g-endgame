/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CMapviewerTarget {
public:
    int invoke(int b, int c, int d) __asm__("FUN_080773ac");
    char m_0;
};

class CMapviewerForwarder {
public:
    int invoke(int b, int c, int d) __asm__("FUN_080764b0");

private:
    int m_pad[16];
    CMapviewerTarget m_target;
};

class CGMapCompassProxy {
public:
    int request2(int b, int c, int d) __asm__("FUN_08d22e9c");
    char m_0;
};

class CGMapCompassCtrl {
public:
    int request2(int b, int c, int d) __asm__("FUN_08121fac");

private:
    int m_pad[6];
    CGMapCompassProxy *m_target;
};

class CGMapRGSProxy {
public:
    int request3(int b, int c, int d) __asm__("FUN_08d25d08");
    char m_0;
};

class CGMapRgsCtrl {
public:
    int request3(int b, int c, int d) __asm__("FUN_081225a0");

private:
    int m_pad[6];
    CGMapRGSProxy *m_target;
};

class CGMap2DProxy {
public:
    int request17(int b, int c, int d) __asm__("FUN_08d2b29c");
    char m_0;
};

class CMapviewerForwarder_2 {
public:
    int request17(int b, int c, int d) __asm__("FUN_08122cc0");

private:
    int m_pad[189];
    CGMap2DProxy *m_target;
};

class CGMap2DProxy_2 {
public:
    int request43(int b, int c, int d) __asm__("FUN_08d2b9f8");
    char m_0;
};

class CMapviewerForwarder_3 {
public:
    int request43(int b, int c, int d) __asm__("FUN_08122dd8");

private:
    int m_pad[189];
    CGMap2DProxy_2 *m_target;
};

class CMapviewerTarget_2 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08d2b4cc");
    char m_0;
};

class CMapviewerForwarder_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08122df4");

private:
    int m_pad[189];
    CMapviewerTarget_2 *m_target;
};

class CMapviewerTarget_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08d2b898");
    char m_0;
};

class CMapviewerForwarder_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08122e70");

private:
    int m_pad[189];
    CMapviewerTarget_3 *m_target;
};

class CGMap2DProxy_3 {
public:
    int request63(int b, int c, int d) __asm__("FUN_08d2cb18");
    char m_0;
};

class CMapviewerForwarder_6 {
public:
    int request63(int b, int c, int d) __asm__("FUN_08122f78");

private:
    int m_pad[189];
    CGMap2DProxy_3 *m_target;
};

class CGMap2DProxy_4 {
public:
    int request8(int b, int c, int d) __asm__("FUN_08d2b0d0");
    char m_0;
};

class CGMap2DCtrl {
public:
    int request8(int b, int c, int d) __asm__("FUN_08124ca8");

private:
    int m_pad[155];
    CGMap2DProxy_4 *m_target;
};

class CGMap2DProxy_5 {
public:
    int request9(int b, int c, int d) __asm__("FUN_08d2b0f8");
    char m_0;
};

class CGMap2DCtrl_2 {
public:
    int request9(int b, int c, int d) __asm__("FUN_08124cc4");

private:
    int m_pad[155];
    CGMap2DProxy_5 *m_target;
};

class CMapviewerTarget_4 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08d2bce8");
    char m_0;
};

class CGMap2DCtrl_3 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08124cfc");

private:
    int m_pad[155];
    CMapviewerTarget_4 *m_target;
};

class CGMapJVProxy {
public:
    int request2(int b, int c, int d) __asm__("FUN_08d24744");
    char m_0;
};

class CGMapJctCtrl {
public:
    int request2(int b, int c, int d) __asm__("FUN_08125980");

private:
    int m_pad[6];
    CGMapJVProxy *m_target;
};

class CMapviewerTarget_5 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0933f820");
    char m_0;
};

class CGMapView {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08d3434c");

private:
    int m_pad[183];
    CMapviewerTarget_5 *m_target;
};

class CMapviewerTarget_6 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08d3ab70");
    char m_0;
};

class B0804edfc {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08d3fe64");

private:
    int m_pad[168];
    CMapviewerTarget_6 *m_target;
};

class CMapviewerTarget_7 {
public:
    int invoke(int b, int c, int d) __asm__("FUN_092641c4");
    char m_0;
};

class CGCollector {
public:
    int invoke(int b, int c, int d) __asm__("FUN_0925a828");

private:
    int m_pad[143];
    CMapviewerTarget_7 *m_target;
};
int CMapviewerForwarder::invoke(int b, int c, int d)
{
    return m_target.invoke(b, c, d);
}

int CGMapCompassCtrl::request2(int b, int c, int d)
{
    return m_target->request2(b, c, d);
}

int CGMapRgsCtrl::request3(int b, int c, int d)
{
    return m_target->request3(b, c, d);
}

int CMapviewerForwarder_2::request17(int b, int c, int d)
{
    return m_target->request17(b, c, d);
}

int CMapviewerForwarder_3::request43(int b, int c, int d)
{
    return m_target->request43(b, c, d);
}

int CMapviewerForwarder_4::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CMapviewerForwarder_5::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CMapviewerForwarder_6::request63(int b, int c, int d)
{
    return m_target->request63(b, c, d);
}

int CGMap2DCtrl::request8(int b, int c, int d)
{
    return m_target->request8(b, c, d);
}

int CGMap2DCtrl_2::request9(int b, int c, int d)
{
    return m_target->request9(b, c, d);
}

int CGMap2DCtrl_3::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CGMapJctCtrl::request2(int b, int c, int d)
{
    return m_target->request2(b, c, d);
}

int CGMapView::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int B0804edfc::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}

int CGCollector::invoke(int b, int c, int d)
{
    return m_target->invoke(b, c, d);
}
