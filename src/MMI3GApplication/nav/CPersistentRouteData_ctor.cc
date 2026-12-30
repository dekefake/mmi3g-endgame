/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CNavLocationC1Ev=0x08343ed8 _ZN20CPersistentRouteDataC1EP19CPersistentRouteFSM=0x085a35c8 _ZN9CNavRouteC1Ev=0x0833eed4 _ZTV20CPersistentRouteData=0x09578a08 */
#pragma interface

class CNavRoute {
public:
    CNavRoute();

    int m_0[34];
};

class CNavLocation {
public:
    CNavLocation();

    int m_0[8];
};

class CPersistentRouteFSM;

class CPersistentRouteData {
public:
    virtual void vf00();
    CPersistentRouteData(CPersistentRouteFSM *fsm);

private:
    CPersistentRouteFSM *m_fsm;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    CNavRoute m_route;
    CNavLocation m_184;
    CNavLocation m_216;
    int m_248;
    int m_252;
    int m_256;
    int m_260;
};

CPersistentRouteData::CPersistentRouteData(CPersistentRouteFSM *fsm) : m_fsm(fsm), m_40(7), m_44(0)
{
    m_12 = 7;
    m_252 = 0;
    m_256 = 0;
    m_260 = 0;
    m_248 = 0;
    m_8 = 1;
    m_16 = 7;
    m_20 = 7;
    m_24 = 7;
    m_28 = 7;
    m_32 = 7;
    m_36 = 7;
}
