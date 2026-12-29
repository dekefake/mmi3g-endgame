/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z9routeListv=0x0829908c _ZN13CRGLaneChoiceC1Ev=0x082e92dc _ZN13CRGLaneChoiceD1Ev=0x082e8350 _ZN15CRGLaneInfoCalcC1Ev=0x082e838c _ZN15CRGLaneInfoCalcD1Ev=0x082e83c4 */
class CNavRouteList;

CNavRouteList *routeList();

class CRGLaneChoice {
public:
    CRGLaneChoice();
    ~CRGLaneChoice();

private:
    int m_data[719];
};

class CRGLaneInfoCalc {
public:
    CRGLaneInfoCalc();
    ~CRGLaneInfoCalc();

private:
    CNavRouteList *m_route;
    CRGLaneChoice m_choice;
    int m_first;
    int m_last;
    int m_amount;
};

CRGLaneInfoCalc::CRGLaneInfoCalc() : m_route(routeList()), m_first(0), m_last(0), m_amount(0)
{
}

CRGLaneInfoCalc::~CRGLaneInfoCalc()
{
    m_first = 0;
    m_last = 0;
    m_amount = 0;
}
