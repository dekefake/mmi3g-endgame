/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18ConfigureFlagsListD1Ev=0x09056a78 _ZN9CHBStringD1Ev=0x08077774 _ZN14VisiblePOIListD1Ev=0x08562a64 _ZN14CNaviContainerD1Ev=0x0855e270 _ZN26CSPHMapViewerSARequestDataD1Ev=0x09056ae0 _ZN22CSPHMapViewerSARequestD1Ev=0x09056bf8 _ZN14ScreenViewPortC1ERKS_=0x09052bc0 _ZN21ScreenViewportSettingC1ERKS_=0x090586cc _ZN11MapLocationC2ERKS_=0x0856a454 _ZN14LocationTargetC1ERKS_=0x09058768 _ZN16CVisiblePoisBaseC2Ev=0x09058368 _ZN11VisiblePoisC1ERKS_=0x090587b4 _ZN9CHBStringC2ERKS_=0x08078b38 _ZN14DistanceStringC1ERKS_=0x090587c8 */

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    int m_0;
};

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

class CSPHMapViewerSARequestData {
public:
    ~CSPHMapViewerSARequestData();

    int m_0;
};

class CSPHMapViewerSARequest {
public:
    ~CSPHMapViewerSARequest();

    int m_0[27];
    CSPHMapViewerSARequestData m_108;
    int m_112[53];
    CNaviContainer m_324;
    int m_328[25];
    CNaviContainer m_428;
    int m_432[31];
    VisiblePOIList m_556;
    int m_560[13];
    CHBString m_612;
    int m_616[14];
    ConfigureFlagsList m_672;
};

class CVisiblePoisBase {
public:
    CVisiblePoisBase();

    int m_0;
};

class DistanceString : public CHBString {
public:
    DistanceString(const DistanceString &other);
};

class MapLocation {
public:
    MapLocation(const MapLocation &other);

    int m_0;
};

class LocationTarget : public MapLocation {
public:
    LocationTarget(const LocationTarget &other);
};

class ScreenViewPort {
public:
    ScreenViewPort(const ScreenViewPort &other);

    int m_0;
};

class ScreenViewportSetting {
public:
    ScreenViewportSetting(const ScreenViewportSetting &other);

    signed char m_0;
    char m_1[3];
    ScreenViewPort m_4;
};

class VisiblePois : public CVisiblePoisBase {
public:
    VisiblePois(const VisiblePois &other);
};

CSPHMapViewerSARequest::~CSPHMapViewerSARequest()
{
}

ScreenViewportSetting::ScreenViewportSetting(const ScreenViewportSetting &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}

LocationTarget::LocationTarget(const LocationTarget &other)
    : MapLocation(other)
{
}

VisiblePois::VisiblePois(const VisiblePois &other)
{
}

DistanceString::DistanceString(const DistanceString &other)
    : CHBString(other)
{
}
