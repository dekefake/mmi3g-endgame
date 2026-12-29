/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
class CGMap2DClient;
class CGMapCamera;

class CGMapCameraAngles {
public:
    CGMapCameraAngles &operator=(const CGMapCameraAngles &other) __asm__("FUN_08d31550");

private:
    int m_0[32];
};

class CGMap2DProxy {
public:
    void adjustCamera(const CGMapCameraAngles &angles) __asm__("FUN_08d2b620");
    void moveCamera(CGMap2DClient *client, const CGMapCamera &camera) __asm__("FUN_08d2bda0");
};

enum EMapState {
    MAP_VISIBLE = 2,
    MAP_ACTIVE = 3
};

class SGMapViewState {
public:
    int state() const { return m_state; }

private:
    int m_0[15];
    int m_state;
    int m_64[3];
};

class CGMapView {
public:
    void setCameraAngles(const CGMapCameraAngles &angles) __asm__("FUN_08122edc");
    void moveCamera(const CGMapCamera &camera) __asm__("FUN_08123018");

private:
    int m_0[29];
    SGMapViewState m_state;
    CGMapCameraAngles m_angles;
    int m_320[105];
    int m_client[4];
    CGMap2DProxy *m_proxy;
    int m_760[3];
    int m_isMoving;
};

void CGMapView::setCameraAngles(const CGMapCameraAngles &angles)
{
    m_angles = angles;
    m_proxy->adjustCamera(m_angles);
}

void CGMapView::moveCamera(const CGMapCamera &camera)
{
    switch (m_state.state()) {
    case MAP_VISIBLE:
    case MAP_ACTIVE:
        m_isMoving = 1;
        m_proxy->moveCamera((CGMap2DClient *)m_client, camera);
        break;
    default:
        break;
    }
}
