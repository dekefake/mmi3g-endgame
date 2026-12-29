/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN30CSGAMFMTunerEngineeringMessageC1Ev=0x08445164 _ZN31CAMFMTunerEngineeringAttribute0C2Ev=0x08f6c864 _ZN6AMReqDC1ERKh=0x08f6c8f4 */
#include "CHBString.h"

class CAMFMTunerEngineeringAttribute0 {
public:
    CAMFMTunerEngineeringAttribute0();

    int m_pad[16];
    char m_fill2;
};

class AMReqD {
public:
    AMReqD(const unsigned char &);
    AMReqD();
};

class CPersistenceData {
public:
    CPersistenceData();
};

class CMostPayload {
public:
    CMostPayload();
};

class CSGAMFMTunerEngineeringMessage : public CAMFMTunerEngineeringAttribute0 {
public:
    CSGAMFMTunerEngineeringMessage();

    AMReqD m_amReqD;
    int m_pad[3];
    CPersistenceData m_persistenceData;
    int m_pad2[3];
    CMostPayload m_mostPayload;
};

class CTVHI01Attribute22 {
public:
    CTVHI01Attribute22 &operator=(CTVHI01Attribute22 &tVHI01Attribute22) __asm__("FUN_08474d1c");

    CHBString m_string;
    short m_value;
    CHBString m_string2;
    CHBString m_string3;
};

CSGAMFMTunerEngineeringMessage::CSGAMFMTunerEngineeringMessage()
    : m_amReqD(-1)
{
}

CTVHI01Attribute22 &CTVHI01Attribute22::operator=(CTVHI01Attribute22 &tVHI01Attribute22)
{
    m_string = tVHI01Attribute22.m_string;
    m_value = tVHI01Attribute22.m_value;
    m_string2 = tVHI01Attribute22.m_string2;
    m_string3 = tVHI01Attribute22.m_string3;
    return *this;
}
