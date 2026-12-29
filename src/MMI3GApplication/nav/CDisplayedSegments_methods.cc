/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CZoomImageC1ER15CHBOutputStream=0x081dc848 _ZN10CZoomImageC1Ev=0x081dc6a0 _ZN11CGSegmentIdC1Ev=0x081b030c _ZN11CHBByteListC1Ev=0x08085636 _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN13CZoomPositionC1Ev=0x081db950 _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN14SNavNosibPartBC1Ev=0x081db9c8 _ZN15CWaypointFilterC1Ev=0x08e30a80 _ZN17CHBMessageAddressC1Ev=0x08defd08 _ZN17CNavDeviationListC1Ev=0x08e3ecec _ZN18CDisplayedSegmentsC1ER15CHBOutputStream=0x081db168 _ZN18CDisplayedSegmentsC1Ev=0x081db018 _ZN19CNavGpsPositionDataC1Ev=0x08e38720 _ZN22CSNCNavTrailMgtRequestC1Ev=0x081de02c _ZN29CSNCNavMapRouteDisplayRequestC1ER15CHBOutputStream=0x081db7c0 _ZN29CSNCNavMapRouteDisplayRequestC1Ev=0x081db5f0 memcpy=0x08049910 */
class CHBOutputStream;

class CNavDataBuffer {
public:
    CNavDataBuffer(int);
    ~CNavDataBuffer();

    char m_data0[36];
};

class CHBMessageAddress {
public:
    CHBMessageAddress();
    ~CHBMessageAddress();

    char m_data0[12];
};

class CDisplayedSegments {
public:
    CDisplayedSegments();
    CDisplayedSegments(CHBOutputStream &stream);

    CNavDataBuffer m_0;
    CHBMessageAddress m_36;
    CNavDataBuffer m_48;
};

class CGSegmentId {
public:
    CGSegmentId();
    ~CGSegmentId();

    char m_data0[32];
};

class CHBByteList {
public:
    CHBByteList();
    ~CHBByteList();

    char m_data0[20];
};

class CSNCNavMapRouteDisplayRequest {
public:
    CSNCNavMapRouteDisplayRequest();
    CSNCNavMapRouteDisplayRequest(CHBOutputStream &stream);

    CHBMessageAddress m_0;
    CGSegmentId m_12;
    CHBByteList m_44;
    CGSegmentId m_64;
};

class CNavGpsPositionData {
public:
    CNavGpsPositionData();
    ~CNavGpsPositionData();

    char m_data0[12];
};

class SNavNosibPartB {
public:
    SNavNosibPartB();

    CNavGpsPositionData m_0;
    CNavGpsPositionData m_12;
    CNavGpsPositionData m_24;
    CNavGpsPositionData m_36;
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    char m_data0[24];
};

class CZoomPosition {
public:
    CZoomPosition();
    ~CZoomPosition();

    char m_data0[20];
};

class CZoomImage {
public:
    CZoomImage();
    CZoomImage(CHBOutputStream &stream);

    CMostPayload m_0;
    CZoomPosition m_24;
    CHBMessageAddress m_44;
    char m_unused56[16];
    CMostPayload m_72;
};

class CWaypointFilter {
public:
    CWaypointFilter();
    ~CWaypointFilter();
    CWaypointFilter &operator=(const CWaypointFilter &other) __asm__("FUN_081dcfec");

    char m_unused0[4];
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    char m_40[128];
};

class CNavDeviationList {
public:
    CNavDeviationList();
    ~CNavDeviationList();

    char m_data0[8];
};

class CSNCNavTrailMgtRequest {
public:
    CSNCNavTrailMgtRequest();

    CHBMessageAddress m_0;
    char m_unused12[16];
    CWaypointFilter m_28;
    CNavDeviationList m_196;
    CGSegmentId m_204;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavDataBuffer &value) __asm__("FUN_081db10c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBMessageAddress &value) __asm__("FUN_081db710");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CMostPayload &value) __asm__("FUN_081dc7c4");

CDisplayedSegments::CDisplayedSegments()
    : m_0(256), m_48(256)
{
}

CDisplayedSegments::CDisplayedSegments(CHBOutputStream &stream)
    : m_0(256), m_48(256)
{
    stream << m_0;
}

CSNCNavMapRouteDisplayRequest::CSNCNavMapRouteDisplayRequest()
{
}

CSNCNavMapRouteDisplayRequest::CSNCNavMapRouteDisplayRequest(CHBOutputStream &stream)
{
    stream << m_0;
}

SNavNosibPartB::SNavNosibPartB()
{
}

CZoomImage::CZoomImage()
{
}

CZoomImage::CZoomImage(CHBOutputStream &stream)
{
    stream << m_0;
}

CWaypointFilter &CWaypointFilter::operator=(const CWaypointFilter &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
    m_28 = other.m_28;
    m_32 = other.m_32;
    m_36 = other.m_36;
    memcpy(m_40, other.m_40, 128);
    return *this;
}

CSNCNavTrailMgtRequest::CSNCNavTrailMgtRequest()
{
}
