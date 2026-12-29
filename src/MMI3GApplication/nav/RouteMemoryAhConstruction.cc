/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13RouteMemoryAh=0x09576b30 _ZN18CRouteMemoryAhBaseC2Ev=0x085a875c _ZN13RouteMemoryAhC1EP25CSGNavRouteMemoryListenerP15CSPHNavPresCtrl=0x0859cf00 */

#pragma interface

class CSGNavRouteMemoryListener;
class CSPHNavPresCtrl;

class CRouteMemoryAhBase {
public:
    CRouteMemoryAhBase();
    virtual ~CRouteMemoryAhBase();
};

class RouteMemoryAh : public CRouteMemoryAhBase {
public:
    RouteMemoryAh(CSGNavRouteMemoryListener *sgNavRouteMemoryListener, CSPHNavPresCtrl *sphNavPresCtrl);
    virtual ~RouteMemoryAh();

private:
    CSGNavRouteMemoryListener *m_4;
    CSPHNavPresCtrl *m_8;
};

RouteMemoryAh::RouteMemoryAh(CSGNavRouteMemoryListener *sgNavRouteMemoryListener, CSPHNavPresCtrl *sphNavPresCtrl)
{
    m_4 = sgNavRouteMemoryListener;
    m_8 = sphNavPresCtrl;
}
