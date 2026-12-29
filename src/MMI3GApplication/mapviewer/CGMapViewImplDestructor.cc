/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN17CGMapViewImplBaseD2Ev=0x0933e560 _ZN14CGMapViewLayerD1Ev=0x09267588 _ZN17CGMapViewRendererD1Ev=0x09267800 _ZN15CGMapViewCameraD1Ev=0x0926387c _ZN8CHBMutexD1Ev=0x080847ec _ZN13CGMapViewImplD1Ev=0x09262650 _ZN13CGMapViewImplD0Ev=0x092626c0 _ZTV13CGMapViewImpl=0x099f90f0 */
#pragma interface

class CGMapViewInterface {
public:
    virtual ~CGMapViewInterface();
};

class CGMapViewListener {
public:
    virtual void onMapEvent();
};

class CGMapViewImplBase : public CGMapViewInterface, public CGMapViewListener {
public:
    ~CGMapViewImplBase();

private:
    char m_pad[772];
};

class CGMapViewLayer { public: ~CGMapViewLayer(); private: char m_pad[32]; };
class CGMapViewRenderer { public: ~CGMapViewRenderer(); private: char m_pad[176]; };
class CGMapViewCamera { public: ~CGMapViewCamera(); private: char m_pad[692]; };
class CHBMutex { public: ~CHBMutex(); private: char m_pad[4]; };

class CGMapViewImpl : public CGMapViewImplBase {
public:
    virtual void key();
    virtual void v0();
    ~CGMapViewImpl();

private:
    CGMapViewLayer m_layer;
    CGMapViewRenderer m_renderer;
    CGMapViewCamera m_camera;
    CHBMutex m_mutex;
};

CGMapViewImpl::~CGMapViewImpl()
{
}
