/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CNavRouteList=0x094225a4 _ZN17CNavRouteListBaseC2Ev=0x082a6e04 _ZN13CNavRouteListC1Ev=0x082a6e3c */

#pragma interface

class CNavRouteListBase {
public:
    CNavRouteListBase();
    virtual ~CNavRouteListBase();
};

class CNavRouteList : public CNavRouteListBase {
public:
    CNavRouteList();
    virtual ~CNavRouteList();
};

CNavRouteList::CNavRouteList()
{
}
