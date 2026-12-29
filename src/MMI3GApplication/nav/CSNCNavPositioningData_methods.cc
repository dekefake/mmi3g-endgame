/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGSegmentIdC1Ev=0x081b030c _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN12CWgsPositionC1Ev=0x081d5bcc _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN14SNavLocRawdataC1Ev=0x081d5a9c _ZN15SNavGpsAccuracyC1Ev=0x081d59d4 _ZN15SNavGpsPositionC1Ev=0x08e3ca5c _ZN16CNavRouteSectionC1Ev=0x081d2b1c _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN21CNavSelectionCriteriaC1Ev=0x08e3a9fc _ZN22CSNCNavPositioningDataC1ER15CHBOutputStream=0x081d73c4 _ZN22CSNCNavPositioningDataC1Ev=0x081d6fcc _ZN22SNavCarDisplayPositionC1Ev=0x081d5cdc _ZN22SNavPositionAttributesC1Ev=0x081d5c34 _ZN25CSNCNavPositioningRequestC1ER15CHBOutputStream=0x081d7944 _ZN25CSNCNavPositioningRequestC1Ev=0x081d788c */
class CHBOutputStream;
class CHBInputStream;

class CManeuver {
public:
    CManeuver &operator=(const CManeuver &other) __asm__("FUN_081d07d8");

    char m_data0[36];
};

class SData {
public:
    SData &operator=(const SData &other) __asm__("FUN_081d111c");

    char m_data[4];
};

class SData2 {
public:
    SData2 &operator=(const SData2 &other) __asm__("FUN_081d115c");

    char m_unused0[4];
    CManeuver m_4;
    SData m_40;
};

class CGSegmentId {
public:
    CGSegmentId();
    ~CGSegmentId();

    char m_data0[20];
};

class CNavRouteSection {
public:
    CNavRouteSection();

    CGSegmentId m_0;
    signed char m_20;
};

class CNavTripSegment {
public:
    CNavTripSegment &operator=(const CNavTripSegment &other) __asm__("FUN_08e31ba0");

    char m_data0[1092];
};

class SNavListBox3 {
public:
    SNavListBox3 &operator=(const SNavListBox3 &other) __asm__("FUN_081d3a24");

    char m_data[4];
};

class CNavTripRoute {
public:
    CNavTripRoute &operator=(const CNavTripRoute &other) __asm__("FUN_081d3a68");

    char m_unused0[4];
    CNavTripSegment m_4;
    SNavListBox3 m_1096;
};

class CHBLogDevInfo {
public:
    CHBLogDevInfo &operator=(const CHBLogDevInfo &other) __asm__("FUN_0808ab5c");

    char m_data[4];
};

class SData3 {
public:
    SData3 &operator=(const SData3 &other) __asm__("FUN_081d3b20");

    char m_unused0[4];
    CHBLogDevInfo m_4;
};

class SData4 {
public:
    int update(const SData4 *) __asm__("FUN_081d61a8");

    char m_data0[12];
};

class CSNCNavPositioningProxy {
public:
    CSNCNavPositioningProxy &operator=(const CSNCNavPositioningProxy &other) __asm__("FUN_081d61c0");

    char m_data0[16];
};

class CSNCNavPositioningProxy2 {
public:
    CSNCNavPositioningProxy2 &operator=(const CSNCNavPositioningProxy2 &other) __asm__("FUN_081d6206");

    char m_data0[8];
};

class CSNCNavPositioningProxy3 {
public:
    CSNCNavPositioningProxy3 &operator=(const CSNCNavPositioningProxy3 &other) __asm__("FUN_081d6234");

    char m_data[4];
};

class SData5 {
public:
    SData5 &operator=(const SData5 &other) __asm__("FUN_081d6264");

    char m_unused0[4];
    SData4 m_4;
    CSNCNavPositioningProxy m_16;
    CSNCNavPositioningProxy2 m_32;
    CSNCNavPositioningProxy3 m_40;
};

class SNavGpsPosition {
public:
    SNavGpsPosition();
    ~SNavGpsPosition();

    char m_data0[48];
};

class CNavDataBuffer {
public:
    CNavDataBuffer(int);
    ~CNavDataBuffer();

    char m_data0[36];
};

class SNavGpsAccuracy {
public:
    SNavGpsAccuracy();
    ~SNavGpsAccuracy();

    char m_data0[8];
};

class SNavLocRawdata {
public:
    SNavLocRawdata();
    ~SNavLocRawdata();

    char m_data0[44];
};

class SNavPositionAttributes {
public:
    SNavPositionAttributes();
    ~SNavPositionAttributes();

    char m_data0[48];
};

class SNavCarDisplayPosition {
public:
    SNavCarDisplayPosition();
    ~SNavCarDisplayPosition();

    char m_data0[56];
};

class CWgsPosition {
public:
    CWgsPosition();
    ~CWgsPosition();

    char m_data0[16];
};

class CHBMessageAddress {
public:
    CHBMessageAddress();
    ~CHBMessageAddress();

    char m_data0[12];
};

class CNavSelectionCriteria {
public:
    CNavSelectionCriteria();
    ~CNavSelectionCriteria();

    char m_data0[68];
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data[4];
};

class CSNCNavPositioningData {
public:
    CSNCNavPositioningData();
    CSNCNavPositioningData(CHBOutputStream &stream);

    SNavGpsPosition m_0;
    CNavDataBuffer m_48;
    SNavGpsAccuracy m_84;
    SNavLocRawdata m_92;
    SNavPositionAttributes m_136;
    SNavCarDisplayPosition m_184;
    CWgsPosition m_240;
    CHBMessageAddress m_256;
    CNavSelectionCriteria m_268;
    CMostPayload m_336;
};

class CSNCNavPositioningRequest {
public:
    CSNCNavPositioningRequest();
    CSNCNavPositioningRequest(CHBOutputStream &stream);

    CWgsPosition m_0;
    CHBMessageAddress m_16;
    CMostPayload m_28;
};

class CHBPairList {
public:
    int update2(CHBOutputStream &) const __asm__("FUN_0806c720");

    char m_data[4];
};

class CSNCNavLocationInputSNCNavLocationInputDataField {
public:
    long m_0;
    long m_4;
    long m_8;
    long m_12;
    CHBPairList m_16;
};

class CHBPairList2 {
public:
    int update3(CHBInputStream &) __asm__("FUN_0806c67c");

    char m_data[4];
};

class CSNCNavLocationInputDataSNCNavLocationInputDataField {
public:
    long m_0;
    long m_4;
    long m_8;
    long m_12;
    CHBPairList2 m_16;
};

class SData6 {
public:
    SData6 &operator=(const SData6 &other) __asm__("FUN_081d8a58");

    char m_data[4];
};

class SData7 {
public:
    SData7 &operator=(const SData7 &other) __asm__("FUN_081d8a98");

    char m_unused0[4];
    SData6 m_4;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavGpsPosition &value) __asm__("FUN_081d72b8");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CWgsPosition &value) __asm__("FUN_081d78f4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavLocationInputSNCNavLocationInputDataField &value) __asm__("FUN_081d7d68");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavLocationInputDataSNCNavLocationInputDataField &value) __asm__("FUN_081d7db8");

SData2 &SData2::operator=(const SData2 &other)
{
    m_4 = other.m_4;
    m_40 = other.m_40;
    return *this;
}

CNavRouteSection::CNavRouteSection()
    : m_20(0)
{
}

CNavTripRoute &CNavTripRoute::operator=(const CNavTripRoute &other)
{
    m_4 = other.m_4;
    m_1096 = other.m_1096;
    return *this;
}

SData3 &SData3::operator=(const SData3 &other)
{
    m_4 = other.m_4;
    return *this;
}

SData5 &SData5::operator=(const SData5 &other)
{
    m_4.update(&other.m_4);
    m_16 = other.m_16;
    m_32 = other.m_32;
    m_40 = other.m_40;
    return *this;
}

CSNCNavPositioningData::CSNCNavPositioningData()
    : m_48(256)
{
}

CSNCNavPositioningData::CSNCNavPositioningData(CHBOutputStream &stream)
    : m_48(256)
{
    stream << m_0;
}

CSNCNavPositioningRequest::CSNCNavPositioningRequest()
{
}

CSNCNavPositioningRequest::CSNCNavPositioningRequest(CHBOutputStream &stream)
{
    stream << m_0;
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSNCNavLocationInputSNCNavLocationInputDataField &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    value.m_16.update2(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CSNCNavLocationInputDataSNCNavLocationInputDataField &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    value.m_16.update3(stream);
    return stream;
}

SData7 &SData7::operator=(const SData7 &other)
{
    m_4 = other.m_4;
    return *this;
}
