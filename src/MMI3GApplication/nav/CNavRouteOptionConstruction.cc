/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CNavRouteOption=0x0948bdb8 _ZN15CNavRouteOptionD0Ev=0x0833d4a4 _ZdlPv=0x0807e414 */

#pragma interface

class CNavRouteOption {
public:
    virtual ~CNavRouteOption();
};

CNavRouteOption::~CNavRouteOption()
{
}
