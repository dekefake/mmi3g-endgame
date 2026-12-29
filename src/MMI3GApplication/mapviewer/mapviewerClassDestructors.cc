/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CG3dJVSymbolicTurn=0x093e1b98 _ZN18CG3dJVSymbolicTurnD1Ev=0x080c3484 _ZN18CG3dJVSymbolicTurnD0Ev=0x080c349c _ZTV18CG3dJVSymbolicExit=0x093e1c20 _ZN18CG3dJVSymbolicExitD1Ev=0x080c6018 _ZN18CG3dJVSymbolicExitD0Ev=0x080c6038 _ZN21SMapviewerDtorMember1D1Ev=0x080c6ce8 _ZTV18CGMapCompassWindow=0x093ebbb8 _ZN18CGMapCompassWindowD1Ev=0x08121da4 _ZN18CGMapCompassWindowD0Ev=0x08121dbc _ZTV16CGMapCompassZoom=0x093ebbdc _ZN16CGMapCompassZoomD0Ev=0x08121e94 _ZTV14CGMapRgsWindow=0x093ebc60 _ZN14CGMapRgsWindowD1Ev=0x081222ec _ZN14CGMapRgsWindowD0Ev=0x08122304 _ZTV12CGMapRgsZoom=0x093ebc84 _ZN12CGMapRgsZoomD0Ev=0x0812244c _ZTV13CGMap2DWindow=0x093ebd70 _ZN13CGMap2DWindowD0Ev=0x08123118 _ZN21SMapviewerDtorMember2D1Ev=0x0810f6b4 _ZTV15CGMap2DViewport=0x093ebd84 _ZN15CGMap2DViewportD0Ev=0x08123160 _ZTV11CGMap2DZoom=0x093ebd98 _ZN11CGMap2DZoomD0Ev=0x081231b4 _ZTV14CGMapJctWindow=0x093ebe7c _ZN14CGMapJctWindowD1Ev=0x08125300 _ZN14CGMapJctWindowD0Ev=0x08125318 _ZTV12CGMapJctZoom=0x093ebea0 _ZN12CGMapJctZoomD0Ev=0x08125448 _ZTV14CGISZoomWindow=0x093ebf28 _ZN14CGISZoomWindowD0Ev=0x08125d48 _ZN21SMapviewerDtorMember3D1Ev=0x0810f6b4 _ZTV16CGISZoomViewport=0x093ebf3c _ZN16CGISZoomViewportD0Ev=0x08125d90 _ZTV12CGISZoomZoom=0x093ebf50 _ZN12CGISZoomZoomD0Ev=0x08125de4 _ZTV25CMapviewerImplementation6=0x0958bff0 _ZN25CMapviewerImplementation6D1Ev=0x085d1c80 _ZN25CMapviewerImplementation6D0Ev=0x085d1ca0 _ZN19CMapviewerDtorBase4D2Ev=0x08f8e2b4 _ZTV17CMapviewerDtorObj=0x09a276e8 _ZN17CMapviewerDtorObjD2Ev=0x093c7784 _ZN17CMapviewerDtorObjD1Ev=0x093c776c _ZN17CMapviewerDtorObjD0Ev=0x093c779c _ZdlPv=0x0807e414 */

#pragma interface

class CG3dJVSymbolicTurn {
public:
    virtual ~CG3dJVSymbolicTurn();
};

struct SMapviewerDtorMember1 {
    ~SMapviewerDtorMember1();
    int m_0;
};

class CG3dJVSymbolicExit {
public:
    virtual ~CG3dJVSymbolicExit();

private:
    int m_pad[29];
    SMapviewerDtorMember1 m_120;
};

class CGMapCompassWindow {
public:
    virtual ~CGMapCompassWindow();
};

class CGMapCompassZoom {
public:
    virtual ~CGMapCompassZoom();
};

class CGMapRgsWindow {
public:
    virtual ~CGMapRgsWindow();
};

class CGMapRgsZoom {
public:
    virtual ~CGMapRgsZoom();
};

struct SMapviewerDtorMember2 {
    ~SMapviewerDtorMember2();
    int m_0;
};

class CGMap2DWindow {
public:
    virtual ~CGMap2DWindow();

private:
    SMapviewerDtorMember2 m_4;
};

class CGMap2DViewport {
public:
    virtual ~CGMap2DViewport();
};

class CGMap2DZoom {
public:
    virtual ~CGMap2DZoom();
};

class CGMapJctWindow {
public:
    virtual ~CGMapJctWindow();
};

class CGMapJctZoom {
public:
    virtual ~CGMapJctZoom();
};

struct SMapviewerDtorMember3 {
    ~SMapviewerDtorMember3();
    int m_0;
};

class CGISZoomWindow {
public:
    virtual ~CGISZoomWindow();

private:
    SMapviewerDtorMember3 m_4;
};

class CGISZoomViewport {
public:
    virtual ~CGISZoomViewport();
};

class CGISZoomZoom {
public:
    virtual ~CGISZoomZoom();
};

class CMapviewerDtorBase4 {
public:
    virtual ~CMapviewerDtorBase4();
};

class CMapviewerImplementation6 : public CMapviewerDtorBase4 {
public:
    virtual ~CMapviewerImplementation6();
};

class CMapviewerDtorObj {
public:
    virtual ~CMapviewerDtorObj();
};
CG3dJVSymbolicTurn::~CG3dJVSymbolicTurn()
{
}

CG3dJVSymbolicExit::~CG3dJVSymbolicExit()
{
}

CGMapCompassWindow::~CGMapCompassWindow()
{
}

CGMapCompassZoom::~CGMapCompassZoom()
{
}

CGMapRgsWindow::~CGMapRgsWindow()
{
}

CGMapRgsZoom::~CGMapRgsZoom()
{
}

CGMap2DWindow::~CGMap2DWindow()
{
}

CGMap2DViewport::~CGMap2DViewport()
{
}

CGMap2DZoom::~CGMap2DZoom()
{
}

CGMapJctWindow::~CGMapJctWindow()
{
}

CGMapJctZoom::~CGMapJctZoom()
{
}

CGISZoomWindow::~CGISZoomWindow()
{
}

CGISZoomViewport::~CGISZoomViewport()
{
}

CGISZoomZoom::~CGISZoomZoom()
{
}

CMapviewerImplementation6::~CMapviewerImplementation6()
{
}

CMapviewerDtorObj::~CMapviewerDtorObj()
{
}
