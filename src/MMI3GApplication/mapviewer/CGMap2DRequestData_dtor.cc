/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcIdListD1Ev=0x0804d504 _ZN11CGMapCameraD1Ev=0x0810f6c2 _ZN12CGMapFeatureD1Ev=0x08d30690 _ZN12CNavLocationD1Ev=0x080ff20c _ZN14CGDrawPoiStateD1Ev=0x08123058 _ZN14CGMapScaleListD1Ev=0x08124b30 _ZN15CGMapViewValuesD1Ev=0x08d2c184 _ZN17CGMapRouteRequestD1Ev=0x08123080 _ZN17CGMapViewFeaturesD1Ev=0x0811191c _ZN18CGMap2DAttribute11D1Ev=0x08d2c070 _ZN18CGMap2DRequestDataD1Ev=0x08d2e480 _ZN20CSGMapAppRequestDataD1Ev=0x0816ad6c */
class CGMapCamera {
public:
    ~CGMapCamera();

private:
    int m_0[22];
};

class CGMapScaleList {
public:
    ~CGMapScaleList();

private:
    int m_0[30];
};

class CGMapViewValues {
public:
    ~CGMapViewValues();

private:
    int m_0[6];
};

class CGMapRouteRequest {
public:
    ~CGMapRouteRequest();

private:
    int m_0[39];
};

class CGMapViewFeatures {
public:
    ~CGMapViewFeatures();

private:
    int m_0[34];
};

class CGMapFeature {
public:
    ~CGMapFeature();

private:
    int m_0[32];
};

class CGDrawPoiState {
public:
    ~CGDrawPoiState();

private:
    int m_0[14];
};

class CTmcIdList {
public:
    ~CTmcIdList();

private:
    int m_0[14];
};

class CGMap2DAttribute11 {
public:
    ~CGMap2DAttribute11();

private:
    int m_0[18];
};

class CSGMapAppRequestData {
public:
    ~CSGMapAppRequestData();

private:
    int m_0[13];
};

class CNavLocation {
public:
    ~CNavLocation();

private:
    int m_0;
};

class CGMap2DRequestData {
public:
    ~CGMap2DRequestData();

private:
    int m_0[3];
    CGMapCamera m_camera;
    CGMapScaleList m_scales;
    CGMapViewValues m_values;
    CGMapRouteRequest m_route;
    CGMapViewFeatures m_features;
    CGMapFeature m_feature;
    CGDrawPoiState m_poi;
    CTmcIdList m_tmcIds;
    CGDrawPoiState m_selectedPoi;
    int m_832[11];
    CGMap2DAttribute11 m_attribute;
    CSGMapAppRequestData m_request;
    CNavLocation m_location;
};

CGMap2DRequestData::~CGMap2DRequestData()
{
}
