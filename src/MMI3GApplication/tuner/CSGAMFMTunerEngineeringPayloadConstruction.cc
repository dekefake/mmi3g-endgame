/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadD1Ev=0x0807d524 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN30CSGAMFMTunerEngineeringPayloadD1Ev=0x084450c8 */

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CPersistenceData {
public:
    ~CPersistenceData();

    int m_0;
};

class CSGAMFMTunerEngineeringPayload {
public:
    ~CSGAMFMTunerEngineeringPayload();

private:
    int m_0[2];
    CMostPayload m_8;
    int m_12[17];
    CPersistenceData m_80;
    int m_84[3];
    CMostPayload m_96;
};

CSGAMFMTunerEngineeringPayload::~CSGAMFMTunerEngineeringPayload()
{
}
