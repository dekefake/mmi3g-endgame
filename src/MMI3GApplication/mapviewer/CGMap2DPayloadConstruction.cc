/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGMap2DAttribute11D1Ev=0x08d2c070 _ZN11CGMapCameraD1Ev=0x0810f6c2 _ZN16CGMapNameHitListD1Ev=0x081117ac _ZN14CGDrawPoiStateD1Ev=0x08123058 _ZN16CGMapRouteStatesD1Ev=0x08111dd8 _ZN14CGMapRouteListD1Ev=0x08d28dcc _ZN17CGMap2DAttribute1D1Ev=0x08d28d70 _ZN14CGMap2DPayloadD1Ev=0x08d2d3b8 */

class CGDrawPoiState {
public:
    ~CGDrawPoiState();

    int m_0;
};

class CGMap2DAttribute1 {
public:
    ~CGMap2DAttribute1();

    int m_0;
};

class CGMap2DAttribute11 {
public:
    ~CGMap2DAttribute11();

    int m_0;
};

class CGMapCamera {
public:
    ~CGMapCamera();

    int m_0;
};

class CGMapNameHitList {
public:
    ~CGMapNameHitList();

    int m_0;
};

class CGMapRouteStates {
public:
    ~CGMapRouteStates();

    int m_0;
};

class CGMapRouteList {
public:
    ~CGMapRouteList();

    int m_0;
};

class CGMap2DPayload {
public:
    ~CGMap2DPayload();

private:
    int m_0[10];
    CGMap2DAttribute1 m_40;
    int m_44[11];
    CGMapNameHitList m_88;
    int m_92[29];
    CGMapRouteList m_208;
    int m_212[7];
    CGMapRouteStates m_240;
    int m_244[15];
    CGMapNameHitList m_304;
    int m_308[28];
    CGDrawPoiState m_420;
    int m_424[7];
    CGMapCamera m_452;
    int m_456[10];
    CGMapNameHitList m_496;
    int m_500[31];
    CGMapNameHitList m_624;
    int m_628[32];
    CGMapCamera m_756;
    int m_760[9];
    CGMap2DAttribute11 m_796;
};

CGMap2DPayload::~CGMap2DPayload()
{
}
