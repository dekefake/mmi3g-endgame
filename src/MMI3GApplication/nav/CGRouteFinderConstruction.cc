/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CGRouteFinder=0x098453ec _ZN13CGRouteFinderD1Ev=0x08d85df8 _ZN13CGRouteFinderD0Ev=0x08d85e10 _ZdlPv=0x0807e414 */

#pragma interface

class CGRouteFinder {
public:
    virtual ~CGRouteFinder();
};

CGRouteFinder::~CGRouteFinder()
{
}
