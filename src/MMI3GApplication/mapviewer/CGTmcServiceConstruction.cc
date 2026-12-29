/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20IMapViewZoomListener=0x09a1468c _ZN20IMapViewZoomListenerD1Ev=0x093522f4 _ZN20IMapViewZoomListenerD0Ev=0x0935230c _ZdlPv=0x0807e414 _ZTV12CGTmcService=0x09a146a0 _ZN23CGTmcCentralBuilderBaseD2Ev=0x080deedc _ZN12CGTmcServiceD0Ev=0x09352398 */

#pragma interface

class CGTmcCentralBuilderBase {
public:
    virtual ~CGTmcCentralBuilderBase();

    int m_4[9];
};

class CGTmcService : public CGTmcCentralBuilderBase {
public:
    virtual ~CGTmcService();

    int m_40;
};

class IMapViewZoomListener {
public:
    virtual ~IMapViewZoomListener();
};

IMapViewZoomListener::~IMapViewZoomListener()
{
}

CGTmcService::~CGTmcService()
{
    m_40 = 0;
}
