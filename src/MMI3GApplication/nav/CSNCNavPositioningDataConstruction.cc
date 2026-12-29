/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN13CNavTripStartD1Ev=0x08e3aab0 _ZN11CMostHandleD1Ev=0x08defd54 _ZN19SNavVehiclePositionD1Ev=0x081d5c24 _ZN22SNavCarDisplayPositionD1Ev=0x081d5d0c _ZN22SNavPositionAttributesD1Ev=0x081d5c68 _ZN14SNavLocRawdataD1Ev=0x081d5b30 _ZN15SNavGpsAccuracyD1Ev=0x081d5a40 _ZN14CNavDataBufferD1Ev=0x08defea8 _ZN15SNavGpsPositionD2Ev=0x08e3cab0 _ZN22CSNCNavPositioningDataD1Ev=0x081d720c */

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

class CNavDataBuffer {
public:
    ~CNavDataBuffer();

    int m_0;
};

class CNavTripStart {
public:
    ~CNavTripStart();

    int m_0;
};

class SNavGpsPosition {
public:
    ~SNavGpsPosition();

    int m_0[12];
};

class SNavVehiclePosition {
public:
    ~SNavVehiclePosition();

    int m_0;
};

class SNavCarDisplayPosition {
public:
    ~SNavCarDisplayPosition();

    int m_0;
};

class SNavPositionAttributes {
public:
    ~SNavPositionAttributes();

    int m_0;
};

class SNavLocRawdata {
public:
    ~SNavLocRawdata();

    int m_0;
};

class SNavGpsAccuracy {
public:
    ~SNavGpsAccuracy();

    int m_0;
};

class CSNCNavPositioningData : public SNavGpsPosition {
public:
    ~CSNCNavPositioningData();

private:
    CNavDataBuffer m_48;
    int m_52[8];
    SNavGpsAccuracy m_84;
    int m_88;
    SNavLocRawdata m_92;
    int m_96[10];
    SNavPositionAttributes m_136;
    int m_140[11];
    SNavCarDisplayPosition m_184;
    int m_188[13];
    SNavVehiclePosition m_240;
    int m_244[3];
    CMostHandle m_256;
    int m_260[2];
    CNavTripStart m_268;
    int m_272[16];
    CMostPayload m_336;
};

CSNCNavPositioningData::~CSNCNavPositioningData()
{
}
