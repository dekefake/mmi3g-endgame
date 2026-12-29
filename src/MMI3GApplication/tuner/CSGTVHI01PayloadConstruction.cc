/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTVEwsListD1Ev=0x0847521c _ZN12CTVTunerInfoD1Ev=0x08474dbc _ZN10CTVEpgInfoD1Ev=0x08474d94 _ZN10CTVEpgListD1Ev=0x08475114 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN6TVListD1Ev=0x08475038 _ZN10CTVStationD2Ev=0x08474d64 _ZN16CSGTVHI01PayloadD1Ev=0x084792d0 */

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CTVStation {
public:
    ~CTVStation();

    int m_0[23];
};

class CTVEwsList {
public:
    ~CTVEwsList();

    int m_0;
};

class CTVTunerInfo {
public:
    ~CTVTunerInfo();

    int m_0;
};

class CTVEpgInfo {
public:
    ~CTVEpgInfo();

    int m_0;
};

class CTVEpgList {
public:
    ~CTVEpgList();

    int m_0;
};

class TVList {
public:
    ~TVList();

    int m_0;
};

class CSGTVHI01Payload : public CTVStation {
public:
    ~CSGTVHI01Payload();

private:
    TVList m_92;
    int m_96[7];
    CMostPayload m_124;
    int m_128[6];
    CMostPayload m_152;
    int m_156[13];
    CTVEpgList m_208;
    int m_212[11];
    CTVEpgInfo m_256;
    int m_260[23];
    CTVTunerInfo m_352;
    int m_356[3];
    CTVEwsList m_368;
};

CSGTVHI01Payload::~CSGTVHI01Payload()
{
}
