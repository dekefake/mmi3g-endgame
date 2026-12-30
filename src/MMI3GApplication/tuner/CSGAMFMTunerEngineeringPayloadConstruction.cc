/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CHBMemoryStreamD1Ev=0x0807d524 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN30CSGAMFMTunerEngineeringPayloadD1Ev=0x084450c8 */

#include "CHBMemoryStream.h"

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
    CHBMemoryStream m_8;
    int m_32[12];
    CPersistenceData m_80;
    int m_84[3];
    CHBMemoryStream m_96;
};

CSGAMFMTunerEngineeringPayload::~CSGAMFMTunerEngineeringPayload()
{
}
