/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN20CGMapAttributeFilterC1EP9CGMapView=0x0934045c _ZN12CHBMutexPairD1Ev=0x080847ec _ZN20CGMapAttributeFilterD1Ev=0x09340478 */

#include "CHBMutex.h"

class CGMapView;

class CGMapAttributeFilter {
public:
    CGMapAttributeFilter(CGMapView *mapView);
    ~CGMapAttributeFilter();

private:
    CGMapView *m_0;
    CHBMutexPair m_4;
};

CGMapAttributeFilter::CGMapAttributeFilter(CGMapView *mapView)
    : m_0(mapView), m_4(1, 0)
{
}

CGMapAttributeFilter::~CGMapAttributeFilter()
{
}
