/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18ConfigureFlagsListD1Ev=0x09056a78 _ZN9CHBStringD1Ev=0x08077774 _ZN14VisiblePOIListD1Ev=0x08562a64 _ZN14CNaviContainerD1Ev=0x0855e270 _ZN20CSPHMapViewerRequestD1Ev=0x09068170 */
#include "CHBString.h"

class CNaviContainer {
public:
    ~CNaviContainer();

    int m_0;
};

class ConfigureFlagsList {
public:
    ~ConfigureFlagsList();

    int m_0;
};

class VisiblePOIList {
public:
    ~VisiblePOIList();

    int m_0;
};

class CSPHMapViewerRequest {
public:
    ~CSPHMapViewerRequest();

private:
    int m_0[19];
    CNaviContainer m_76;
    int m_80[25];
    CNaviContainer m_180;
    int m_184[27];
    CNaviContainer m_292;
    int m_296[28];
    VisiblePOIList m_408;
    int m_412[10];
    CHBString m_452;
    int m_456[10];
    ConfigureFlagsList m_496;
};

CSPHMapViewerRequest::~CSPHMapViewerRequest()
{
}
