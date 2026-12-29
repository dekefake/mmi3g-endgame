/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CPersistentRouteFSM=0x0957641c _ZN23CPersistentRouteFSMBaseC2Ev=0x085a3214 _ZN19CPersistentRouteFSMC1EP26CSPHNavPersistentRouteCtrlP15CRoutePresenter=0x0859be08 */

#pragma interface

class CRoutePresenter;
class CSPHNavPersistentRouteCtrl;

class CPersistentRouteFSMBase {
public:
    CPersistentRouteFSMBase();
    virtual ~CPersistentRouteFSMBase();
};

class CPersistentRouteFSM : public CPersistentRouteFSMBase {
public:
    CPersistentRouteFSM(CSPHNavPersistentRouteCtrl *sphNavPersistentRouteCtrl, CRoutePresenter *routePresenter);
    virtual ~CPersistentRouteFSM();

private:
    CSPHNavPersistentRouteCtrl *m_4;
    CRoutePresenter *m_8;
    int m_12;
};

CPersistentRouteFSM::CPersistentRouteFSM(CSPHNavPersistentRouteCtrl *sphNavPersistentRouteCtrl, CRoutePresenter *routePresenter)
{
    m_4 = sphNavPersistentRouteCtrl;
    m_8 = routePresenter;
    m_12 = 0;
}
