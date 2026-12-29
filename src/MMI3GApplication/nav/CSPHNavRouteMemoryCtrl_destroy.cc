/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSPHNavRouteMemoryCtrlD0Ev=0x08590060 _ZN23CNavRouteMemoryListenerD2Ev=0x08dcd298 _ZTV22CSPHNavRouteMemoryCtrl=0x09572cec _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CNavRouteMemoryListener {
public:
    virtual ~CNavRouteMemoryListener();

private:
    int m_4[6];
};

class CSPHNavRouteMemoryCtrl : public CNavRouteMemoryListener {
public:
    virtual ~CSPHNavRouteMemoryCtrl();

private:
    CObject *m_28;
    CObject *m_32;
};

CSPHNavRouteMemoryCtrl::~CSPHNavRouteMemoryCtrl()
{
    delete m_28;
    delete m_32;
}
