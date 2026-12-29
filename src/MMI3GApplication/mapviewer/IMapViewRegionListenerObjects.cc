/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22IMapViewRegionListener=0x09a16f70 _ZN22IMapViewRegionListenerD1Ev=0x0935f0d8 _ZN22IMapViewRegionListenerD0Ev=0x0935f0f0 _ZdlPv=0x0807e414 */

#pragma interface

class IMapViewRegionListener {
public:
    virtual ~IMapViewRegionListener();
};

IMapViewRegionListener::~IMapViewRegionListener()
{
}
