/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20IMapViewZoomListener=0x09a1468c _ZN20IMapViewZoomListenerC2Ev=0x093522c4 _ZN20IMapViewZoomListenerD2Ev=0x093522dc _ZN13SG3DMeshIndexC1Ev=0x093523f0 */

#pragma interface

class IMapViewZoomListener {
public:
    IMapViewZoomListener();
    virtual ~IMapViewZoomListener();
};

class SG3DMeshIndex {
public:
    SG3DMeshIndex();

    int m_0;
    int m_4;
    int m_8;
};

IMapViewZoomListener::IMapViewZoomListener()
{
}

IMapViewZoomListener::~IMapViewZoomListener()
{
}

SG3DMeshIndex::SG3DMeshIndex()
{
    m_0 = -1;
    m_4 = -1;
    m_8 = -1;
}
