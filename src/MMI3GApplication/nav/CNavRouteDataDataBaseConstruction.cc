/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CNavRouteDataDataBaseBaseD2Ev=0x08153748 _ZN21CNavRouteDataDataBaseD2Ev=0x08153b54 */

class CNavRouteDataDataBaseBase {
public:
    ~CNavRouteDataDataBaseBase();

    int m_0;
};

class CNavRouteDataDataBase : public CNavRouteDataDataBaseBase {
public:
    ~CNavRouteDataDataBase();
};

CNavRouteDataDataBase::~CNavRouteDataDataBase()
{
}
