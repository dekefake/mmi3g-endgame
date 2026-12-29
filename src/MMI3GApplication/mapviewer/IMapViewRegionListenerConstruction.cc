/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22IMapViewRegionListener=0x09a16f70 _ZN22IMapViewRegionListenerC2Ev=0x0935f0a8 _ZN22IMapViewRegionListenerD2Ev=0x0935f0c0 _ZTV14CGMapDrawTimer=0x09a16f84 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZN14CGMapDrawTimerC1EP9CGMapView=0x0935f28c */

#pragma interface

#include "CHBTimerListener.h"
#include "CHBTimer.h"

class CGMapView;

class CGMapDrawTimer : public CHBTimerListener {
public:
    CGMapDrawTimer(CGMapView *mapView);
    virtual ~CGMapDrawTimer();

    CGMapView *m_16;
    CHBTimer m_20;
};

class IMapViewRegionListener {
public:
    IMapViewRegionListener();
    virtual ~IMapViewRegionListener();
};

IMapViewRegionListener::IMapViewRegionListener()
{
}

IMapViewRegionListener::~IMapViewRegionListener()
{
}

CGMapDrawTimer::CGMapDrawTimer(CGMapView *mapView)
    : m_16(mapView), m_20(this)
{
}
