/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN11CMostHandleD1Ev=0x08defd54 _ZN19SNavVehiclePositionD2Ev=0x081d5c24 _ZN25CSNCNavPositioningRequestD1Ev=0x081d78c0 */

class CMostHandle {
public:
    ~CMostHandle();

    int m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class SNavVehiclePosition {
public:
    ~SNavVehiclePosition();

    int m_0[4];
};

class CSNCNavPositioningRequest : public SNavVehiclePosition {
public:
    ~CSNCNavPositioningRequest();

private:
    CMostHandle m_16;
    int m_20[2];
    CMostPayload m_28;
};

CSNCNavPositioningRequest::~CSNCNavPositioningRequest()
{
}
