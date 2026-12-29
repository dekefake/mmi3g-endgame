/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CHBString {
    bool operator==(const CHBString &other) const __asm__("FUN_0806d7e8");
    char *m_text;
};

struct CTunerStation {
    bool operator==(const CTunerStation &other) const __asm__("FUN_08f6ccd0");
    int m_0;
};

struct CarComfortVersion {
    bool operator==(const CarComfortVersion &other) const __asm__("FUN_0914b1f6");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

bool CarComfortVersion::operator==(const CarComfortVersion &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    return isEqual;
}

struct CDriveVersion {
    bool operator==(const CDriveVersion &other) const __asm__("FUN_08445d58");
    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
};

bool CDriveVersion::operator==(const CDriveVersion &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct CAMFMTunerStation {
    bool operator==(const CAMFMTunerStation &other) const __asm__("FUN_08445f70");
    int m_0;
    CTunerStation m_4;
};

bool CAMFMTunerStation::operator==(const CAMFMTunerStation &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    return isEqual;
}

struct STunerStation {
    bool operator==(const STunerStation &other) const __asm__("FUN_08445fda");
    int m_0;
    int m_4;
};

bool STunerStation::operator==(const STunerStation &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    return isEqual;
}

struct CDvdPlayPosition {
    bool operator==(const CDvdPlayPosition &other) const __asm__("FUN_084572fe");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

bool CDvdPlayPosition::operator==(const CDvdPlayPosition &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    return isEqual;
}

struct CMmePlaybackAttribute3 {
    bool operator==(const CMmePlaybackAttribute3 &other) const __asm__("FUN_0845fbc2");
    int m_0;
    int m_4;
};

bool CMmePlaybackAttribute3::operator==(const CMmePlaybackAttribute3 &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    return isEqual;
}

struct CTelephonyAttribute23 {
    bool operator==(const CTelephonyAttribute23 &other) const __asm__("FUN_0846ba04");
    int m_0;
    int m_4;
    int m_8;
};

bool CTelephonyAttribute23::operator==(const CTelephonyAttribute23 &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    return isEqual;
}

struct CHddAttributeRange {
    bool operator==(const CHddAttributeRange &other) const __asm__("FUN_085393fe");
    int m_0;
    int m_4;
};

bool CHddAttributeRange::operator==(const CHddAttributeRange &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    return isEqual;
}

struct SHddTemperatures {
    bool operator==(const SHddTemperatures &other) const __asm__("FUN_08539462");
    int m_0;
    int m_4;
};

bool SHddTemperatures::operator==(const SHddTemperatures &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    return isEqual;
}

struct CHddSmartAttribute {
    bool operator==(const CHddSmartAttribute &other) const __asm__("FUN_085394cc");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

bool CHddSmartAttribute::operator==(const CHddSmartAttribute &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    return isEqual;
}

struct CHddModes {
    bool operator==(const CHddModes &other) const __asm__("FUN_08539a86");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

bool CHddModes::operator==(const CHddModes &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    return isEqual;
}

struct CMlPayloadC {
    bool operator==(const CMlPayloadC &other) const __asm__("FUN_085f71e0");
    int m_0;
    CHBString m_4;
};

bool CMlPayloadC::operator==(const CMlPayloadC &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    return isEqual;
}

struct CMlPayloadB {
    bool operator==(const CMlPayloadB &other) const __asm__("FUN_085f7448");
    int m_0;
    CHBString m_4;
};

bool CMlPayloadB::operator==(const CMlPayloadB &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    return isEqual;
}

struct CFieldC {
    bool operator==(const CFieldC &other) const __asm__("FUN_0873684a");
    int m_0;
    int m_4;
};

bool CFieldC::operator==(const CFieldC &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    return isEqual;
}

struct CSGDialUpValue {
    bool operator==(const CSGDialUpValue &other) const __asm__("FUN_08f7bb40");
    int m_0;
    int m_4;
};

bool CSGDialUpValue::operator==(const CSGDialUpValue &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    return isEqual;
}

struct CUssdMessage {
    bool operator==(const CUssdMessage &other) const __asm__("FUN_08f7c1b2");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

bool CUssdMessage::operator==(const CUssdMessage &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    if (isEqual)
        isEqual = m_28 == other.m_28;
    if (isEqual)
        isEqual = m_32 == other.m_32;
    return isEqual;
}

struct CBTLinkPolicy {
    bool operator==(const CBTLinkPolicy &other) const __asm__("FUN_08fafe22");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

bool CBTLinkPolicy::operator==(const CBTLinkPolicy &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct AMFMTunerEngineeringStubValueB {
    bool operator==(const AMFMTunerEngineeringStubValueB &other) const __asm__("FUN_09075024");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

bool AMFMTunerEngineeringStubValueB::operator==(const AMFMTunerEngineeringStubValueB &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct CarClimateStubValueC {
    bool operator==(const CarClimateStubValueC &other) const __asm__("FUN_091441b8");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

bool CarClimateStubValueC::operator==(const CarClimateStubValueC &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    if (isEqual)
        isEqual = m_28 == other.m_28;
    return isEqual;
}

struct CarClimateStubValueF {
    bool operator==(const CarClimateStubValueF &other) const __asm__("FUN_091443fc");
    int m_0;
    int m_4;
    int m_8;
};

bool CarClimateStubValueF::operator==(const CarClimateStubValueF &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    return isEqual;
}

struct CarClimateStubValueB {
    bool operator==(const CarClimateStubValueB &other) const __asm__("FUN_09144540");
    int m_0;
    int m_4;
    int m_8;
};

bool CarClimateStubValueB::operator==(const CarClimateStubValueB &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    return isEqual;
}

struct CarClimateStubValueE {
    bool operator==(const CarClimateStubValueE &other) const __asm__("FUN_091445e2");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

bool CarClimateStubValueE::operator==(const CarClimateStubValueE &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    return isEqual;
}

struct CarClimateStubValueH {
    bool operator==(const CarClimateStubValueH &other) const __asm__("FUN_0914469e");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

bool CarClimateStubValueH::operator==(const CarClimateStubValueH &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    return isEqual;
}

struct CarClimateStubValueD {
    bool operator==(const CarClimateStubValueD &other) const __asm__("FUN_09144742");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

bool CarClimateStubValueD::operator==(const CarClimateStubValueD &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct CarClimateStubValueG {
    bool operator==(const CarClimateStubValueG &other) const __asm__("FUN_091447c8");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

bool CarClimateStubValueG::operator==(const CarClimateStubValueG &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct CarClimateStubValueI {
    bool operator==(const CarClimateStubValueI &other) const __asm__("FUN_0914484c");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

bool CarClimateStubValueI::operator==(const CarClimateStubValueI &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct CarComfortStubValueA {
    bool operator==(const CarComfortStubValueA &other) const __asm__("FUN_0914b08e");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

bool CarComfortStubValueA::operator==(const CarComfortStubValueA &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    if (isEqual)
        isEqual = m_28 == other.m_28;
    return isEqual;
}

struct CarComfortStubValueB {
    bool operator==(const CarComfortStubValueB &other) const __asm__("FUN_0914b152");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

bool CarComfortStubValueB::operator==(const CarComfortStubValueB &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    if (isEqual)
        isEqual = m_28 == other.m_28;
    return isEqual;
}

struct CarComfortStubValueC {
    bool operator==(const CarComfortStubValueC &other) const __asm__("FUN_0914b2ac");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    CarComfortVersion m_20;
};

bool CarComfortStubValueC::operator==(const CarComfortStubValueC &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    return isEqual;
}

struct CarComfortStubValueD {
    bool operator==(const CarComfortStubValueD &other) const __asm__("FUN_0914b356");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

bool CarComfortStubValueD::operator==(const CarComfortStubValueD &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    return isEqual;
}

struct CarComfortStubValueE {
    bool operator==(const CarComfortStubValueE &other) const __asm__("FUN_0914b3fa");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

bool CarComfortStubValueE::operator==(const CarComfortStubValueE &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    return isEqual;
}

struct CarComfortStubValueF {
    bool operator==(const CarComfortStubValueF &other) const __asm__("FUN_0914b49e");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

bool CarComfortStubValueF::operator==(const CarComfortStubValueF &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    return isEqual;
}

struct CarComfortStubValueH {
    bool operator==(const CarComfortStubValueH &other) const __asm__("FUN_0914b53c");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

bool CarComfortStubValueH::operator==(const CarComfortStubValueH &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    return isEqual;
}

struct CarComfortStubValueG {
    bool operator==(const CarComfortStubValueG &other) const __asm__("FUN_0914b5d0");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

bool CarComfortStubValueG::operator==(const CarComfortStubValueG &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    return isEqual;
}

struct CarComfortStubValueI {
    bool operator==(const CarComfortStubValueI &other) const __asm__("FUN_0914b69a");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

bool CarComfortStubValueI::operator==(const CarComfortStubValueI &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    if (isEqual)
        isEqual = m_28 == other.m_28;
    if (isEqual)
        isEqual = m_32 == other.m_32;
    if (isEqual)
        isEqual = m_36 == other.m_36;
    if (isEqual)
        isEqual = m_40 == other.m_40;
    if (isEqual)
        isEqual = m_44 == other.m_44;
    if (isEqual)
        isEqual = m_48 == other.m_48;
    if (isEqual)
        isEqual = m_52 == other.m_52;
    return isEqual;
}

struct CarComfortStubValueJ {
    bool operator==(const CarComfortStubValueJ &other) const __asm__("FUN_0914b796");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

bool CarComfortStubValueJ::operator==(const CarComfortStubValueJ &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct CarComfortStubValueK {
    bool operator==(const CarComfortStubValueK &other) const __asm__("FUN_0914b822");
    int m_0;
    int m_4;
};

bool CarComfortStubValueK::operator==(const CarComfortStubValueK &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    return isEqual;
}

struct CarComfortStubValueL {
    bool operator==(const CarComfortStubValueL &other) const __asm__("FUN_0914b89e");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

bool CarComfortStubValueL::operator==(const CarComfortStubValueL &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    return isEqual;
}

struct CarDriverAssistanceStubValueA {
    bool operator==(const CarDriverAssistanceStubValueA &other) const __asm__("FUN_0915429e");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

bool CarDriverAssistanceStubValueA::operator==(const CarDriverAssistanceStubValueA &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct CarDriverAssistanceStubValueB {
    bool operator==(const CarDriverAssistanceStubValueB &other) const __asm__("FUN_0915432e");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

bool CarDriverAssistanceStubValueB::operator==(const CarDriverAssistanceStubValueB &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    return isEqual;
}

struct CarDriverAssistanceStubValueC {
    bool operator==(const CarDriverAssistanceStubValueC &other) const __asm__("FUN_091543c6");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

bool CarDriverAssistanceStubValueC::operator==(const CarDriverAssistanceStubValueC &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct CarDriverAssistanceStubValueD {
    bool operator==(const CarDriverAssistanceStubValueD &other) const __asm__("FUN_0915443e");
    int m_0;
    int m_4;
};

bool CarDriverAssistanceStubValueD::operator==(const CarDriverAssistanceStubValueD &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    return isEqual;
}

struct CarKombiStubValueA {
    bool operator==(const CarKombiStubValueA &other) const __asm__("FUN_09154894");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

bool CarKombiStubValueA::operator==(const CarKombiStubValueA &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    return isEqual;
}

struct CarKombiStubValueB {
    bool operator==(const CarKombiStubValueB &other) const __asm__("FUN_09154928");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

bool CarKombiStubValueB::operator==(const CarKombiStubValueB &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    return isEqual;
}

struct CarKombiStubValueE {
    bool operator==(const CarKombiStubValueE &other) const __asm__("FUN_09154bbe");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

bool CarKombiStubValueE::operator==(const CarKombiStubValueE &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    return isEqual;
}

struct CarKombiStubValueF {
    bool operator==(const CarKombiStubValueF &other) const __asm__("FUN_09154cbe");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

bool CarKombiStubValueF::operator==(const CarKombiStubValueF &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    if (isEqual)
        isEqual = m_28 == other.m_28;
    if (isEqual)
        isEqual = m_32 == other.m_32;
    if (isEqual)
        isEqual = m_36 == other.m_36;
    if (isEqual)
        isEqual = m_40 == other.m_40;
    if (isEqual)
        isEqual = m_44 == other.m_44;
    if (isEqual)
        isEqual = m_48 == other.m_48;
    if (isEqual)
        isEqual = m_52 == other.m_52;
    if (isEqual)
        isEqual = m_56 == other.m_56;
    if (isEqual)
        isEqual = m_60 == other.m_60;
    return isEqual;
}

struct CarKombiStubValueH {
    bool operator==(const CarKombiStubValueH &other) const __asm__("FUN_09154ee4");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

bool CarKombiStubValueH::operator==(const CarKombiStubValueH &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct CarKombiStubValueI {
    bool operator==(const CarKombiStubValueI &other) const __asm__("FUN_09154f74");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

bool CarKombiStubValueI::operator==(const CarKombiStubValueI &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    return isEqual;
}

struct CarKombiStubValueJ {
    bool operator==(const CarKombiStubValueJ &other) const __asm__("FUN_09155052");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

bool CarKombiStubValueJ::operator==(const CarKombiStubValueJ &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    if (isEqual)
        isEqual = m_28 == other.m_28;
    if (isEqual)
        isEqual = m_32 == other.m_32;
    if (isEqual)
        isEqual = m_36 == other.m_36;
    if (isEqual)
        isEqual = m_40 == other.m_40;
    if (isEqual)
        isEqual = m_44 == other.m_44;
    return isEqual;
}

struct CarKombiStubValueK {
    bool operator==(const CarKombiStubValueK &other) const __asm__("FUN_0915516e");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

bool CarKombiStubValueK::operator==(const CarKombiStubValueK &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    if (isEqual)
        isEqual = m_28 == other.m_28;
    if (isEqual)
        isEqual = m_32 == other.m_32;
    if (isEqual)
        isEqual = m_36 == other.m_36;
    if (isEqual)
        isEqual = m_40 == other.m_40;
    if (isEqual)
        isEqual = m_44 == other.m_44;
    if (isEqual)
        isEqual = m_48 == other.m_48;
    if (isEqual)
        isEqual = m_52 == other.m_52;
    if (isEqual)
        isEqual = m_56 == other.m_56;
    if (isEqual)
        isEqual = m_60 == other.m_60;
    return isEqual;
}

struct CarLightStubValueA {
    bool operator==(const CarLightStubValueA &other) const __asm__("FUN_09159d8e");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

bool CarLightStubValueA::operator==(const CarLightStubValueA &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    return isEqual;
}

struct CarLightStubValueB {
    bool operator==(const CarLightStubValueB &other) const __asm__("FUN_09159e52");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

bool CarLightStubValueB::operator==(const CarLightStubValueB &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    if (isEqual)
        isEqual = m_28 == other.m_28;
    return isEqual;
}

struct CarParkingSystemStubValueA {
    bool operator==(const CarParkingSystemStubValueA &other) const __asm__("FUN_0915c884");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

bool CarParkingSystemStubValueA::operator==(const CarParkingSystemStubValueA &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    return isEqual;
}

struct CarParkingSystemStubValueB {
    bool operator==(const CarParkingSystemStubValueB &other) const __asm__("FUN_0915c93e");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

bool CarParkingSystemStubValueB::operator==(const CarParkingSystemStubValueB &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct CarParkingSystemStubValueC {
    bool operator==(const CarParkingSystemStubValueC &other) const __asm__("FUN_0915c9c2");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

bool CarParkingSystemStubValueC::operator==(const CarParkingSystemStubValueC &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct CarParkingSystemStubValueD {
    bool operator==(const CarParkingSystemStubValueD &other) const __asm__("FUN_0915ca40");
    int m_0;
    int m_4;
    int m_8;
};

bool CarParkingSystemStubValueD::operator==(const CarParkingSystemStubValueD &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    return isEqual;
}

struct CarServiceStubValueB {
    bool operator==(const CarServiceStubValueB &other) const __asm__("FUN_0915fd3a");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

bool CarServiceStubValueB::operator==(const CarServiceStubValueB &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    return isEqual;
}

struct CarServiceStubValueD {
    bool operator==(const CarServiceStubValueD &other) const __asm__("FUN_0915fe36");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

bool CarServiceStubValueD::operator==(const CarServiceStubValueD &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    return isEqual;
}

struct CarSuspensionControlStubValueA {
    bool operator==(const CarSuspensionControlStubValueA &other) const __asm__("FUN_0916685e");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
};

bool CarSuspensionControlStubValueA::operator==(const CarSuspensionControlStubValueA &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    if (isEqual)
        isEqual = m_28 == other.m_28;
    if (isEqual)
        isEqual = m_32 == other.m_32;
    if (isEqual)
        isEqual = m_36 == other.m_36;
    if (isEqual)
        isEqual = m_40 == other.m_40;
    if (isEqual)
        isEqual = m_44 == other.m_44;
    return isEqual;
}

struct CarSuspensionControlStubValueB {
    bool operator==(const CarSuspensionControlStubValueB &other) const __asm__("FUN_09166974");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

bool CarSuspensionControlStubValueB::operator==(const CarSuspensionControlStubValueB &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    if (isEqual)
        isEqual = m_20 == other.m_20;
    if (isEqual)
        isEqual = m_24 == other.m_24;
    if (isEqual)
        isEqual = m_28 == other.m_28;
    if (isEqual)
        isEqual = m_32 == other.m_32;
    if (isEqual)
        isEqual = m_36 == other.m_36;
    if (isEqual)
        isEqual = m_40 == other.m_40;
    if (isEqual)
        isEqual = m_44 == other.m_44;
    if (isEqual)
        isEqual = m_48 == other.m_48;
    if (isEqual)
        isEqual = m_52 == other.m_52;
    if (isEqual)
        isEqual = m_56 == other.m_56;
    return isEqual;
}

struct DataDisplayStubValue {
    bool operator==(const DataDisplayStubValue &other) const __asm__("FUN_0917116a");
    int m_0;
    int m_4;
};

bool DataDisplayStubValue::operator==(const DataDisplayStubValue &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    return isEqual;
}

struct SCradleDiagnoseStubValueA {
    bool operator==(const SCradleDiagnoseStubValueA &other) const __asm__("FUN_0919971e");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

bool SCradleDiagnoseStubValueA::operator==(const SCradleDiagnoseStubValueA &other) const
{
    if (this == &other)
        return true;
    bool isEqual = m_0 == other.m_0;
    if (isEqual)
        isEqual = m_4 == other.m_4;
    if (isEqual)
        isEqual = m_8 == other.m_8;
    if (isEqual)
        isEqual = m_12 == other.m_12;
    if (isEqual)
        isEqual = m_16 == other.m_16;
    return isEqual;
}
