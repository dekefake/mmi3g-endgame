/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _GLOBAL__D_routeCalculator=0x082c11bc _GLOBAL__I_routeCalculator=0x082c11a0 _Z41__static_initialization_and_destruction_0ii=0x082c1148 _ZN13CNavRouteListD1Ev=0x0821e9f4 _ZN16CRouteCalculatorC1Ev=0x08287bc0 routeCalculator=0x09cc65b4 */
class CNavRouteList {
public:
    ~CNavRouteList();

private:
    int m_data[82];
};

class CRouteCalculator {
public:
    CRouteCalculator();
    ~CRouteCalculator() {}

private:
    char m_state[1528];
    CNavRouteList m_routes;
};

CRouteCalculator routeCalculator;
