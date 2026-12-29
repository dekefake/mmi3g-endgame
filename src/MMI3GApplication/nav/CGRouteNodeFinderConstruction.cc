/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGRouteNodeFinder=0x09845454 _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN13CGRouteFinderD2Ev=0x08d85de0 _ZN17CGRouteNodeFinderD0Ev=0x08d874f0 _ZdlPv=0x0807e414 */

#pragma interface

class CGRouteFinder {
public:
    virtual ~CGRouteFinder();

    int m_4;
};

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CGRouteNodeFinder : public CGRouteFinder {
public:
    virtual ~CGRouteNodeFinder();

private:
    CGSegmentId m_8;
};

CGRouteNodeFinder::~CGRouteNodeFinder()
{
}
