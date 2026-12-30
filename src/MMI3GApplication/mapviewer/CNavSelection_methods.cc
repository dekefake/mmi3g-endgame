/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGMap2DStatusC1Ev=0x081138a8 _ZN13CNavSelectionC1ERK17CNavRoadSegmentIdS2_=0x08d66e4c _ZN13SNavRecord_13C1Ev=0x08d672ac _ZN14CGRouteSegmentC1Ev=0x0833b408 _ZN15CGMapViewCameraC1Ev=0x08d30aa4 _ZN15CGMapWindowInfoC1Ev=0x08d6777c _ZN15CMapDescriptionC1Ev=0x08d67e60 _ZN15CMapPerspectiveC1Ev=0x08d314ec _ZN16CGMapCameraStateC1Ev=0x08d67dec _ZN21CGNavMapAppAttributeLC1Ev=0x08d672e4 _ZN6SData2C1Ev=0x08d677b0 _ZN7SGPointC1Eii=0x08d66366 */
class CHBOutputStream;
class CHBInputStream;
class CNavRoadSegmentId;

class CGRouteSegment {
public:
    CGRouteSegment();
    ~CGRouteSegment();

    char m_data0[12];
};

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_081b03bc");

    char m_data0[356];
};

class CNavSelection {
public:
    CNavSelection(const CNavRoadSegmentId &navRoadSegmentId, const CNavRoadSegmentId &navRoadSegmentId2);

    CGRouteSegment m_0;
    CNavLocation m_12;
    CGRouteSegment m_368;
    CNavLocation m_380;
};

class CGMapWindowInfo {
public:
    CGMapWindowInfo();
    ~CGMapWindowInfo();

    char m_data0[48];
};

class SData2 {
public:
    SData2();

    CGMapWindowInfo m_0;
    int m_48;
    signed char m_52;
};

class SGPoint {
public:
    SGPoint(int, int);
    ~SGPoint();

    char m_data0[8];
};

class CGMapViewCamera {
public:
    CGMapViewCamera();
    ~CGMapViewCamera();

    char m_data0[32];
};

class CMapPerspective {
public:
    CMapPerspective();
    ~CMapPerspective();

    char m_data0[24];
};

class CGMap2DStatus {
public:
    CGMap2DStatus();
    ~CGMap2DStatus();

    char m_data[4];
};

class CGMapCameraState {
public:
    CGMapCameraState();
    ~CGMapCameraState();

    int m_0;
    int m_4;
    SGPoint m_8;
    SGPoint m_16;
    CGMapViewCamera m_24;
    int m_56;
    int m_60;
    int m_64;
    int m_68;
    CMapPerspective m_72;
    int m_96;
    int m_100;
    int m_104;
    int m_108;
    CGMap2DStatus m_112;
    char m_unused116[48];
};

class SNavRecord_13 {
public:
    SNavRecord_13();
    ~SNavRecord_13();

    char m_data0[4];
};

class CGNavMapAppAttributeL {
public:
    CGNavMapAppAttributeL();
    ~CGNavMapAppAttributeL();

    char m_data[4];
};

class CMapDescription {
public:
    CMapDescription();

    CGMapWindowInfo m_0;
    CGMapCameraState m_48;
    SNavRecord_13 m_212;
    CGNavMapAppAttributeL m_216;
};

class EMapviewerValue4 {
public:
    char m_data0[4];
};

class CNavManeuverList {
public:
    char m_data0[24];
};

class SData3 {
public:
    int update(CHBOutputStream &) const __asm__("FUN_08d6825c");

    char m_data[4];
};

class CSGMapAppSGMapAppPayloadPartN {
public:
    bool m_0;
    char m_unused1[3];
    long m_4;
    bool m_8;
    char m_unused9[3];
    EMapviewerValue4 m_12;
    EMapviewerValue4 m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
    unsigned m_32;
    unsigned m_36;
    unsigned m_40;
    CNavManeuverList m_44;
    SData3 m_68;
};

class EMapviewerValue4_2 {
public:
    char m_data0[4];
};

class SData4 {
public:
    int update2(CHBInputStream &) __asm__("FUN_08d68438");

    char m_data[4];
};

class CGNavMapAppStubSGMapAppPayloadPartO {
public:
    bool m_0;
    char m_unused1[3];
    long m_4;
    bool m_8;
    char m_unused9[3];
    EMapviewerValue4_2 m_12;
    EMapviewerValue4_2 m_16;
    unsigned m_20;
    unsigned m_24;
    unsigned m_28;
    unsigned m_32;
    unsigned m_36;
    unsigned m_40;
    CNavManeuverList m_44;
    SData4 m_68;
};

class CNavRoadSegmentId {
public:
    CNavLocation m_0;
};

class CGMap2DCameraState {
public:
    char m_data0[32];
};

class CSGMapAppSGMapAppPayloadPartF {
public:
    char m_data0[4];
};

class CGMapPoint {
public:
    char m_data0[8];
};

class SData5 {
public:
    char m_data0[24];
};

class CSGMapAppSGMapAppPayloadPartS {
public:
    char m_data0[4];
};

class CGMap2DGMap2DPayloadPartG {
public:
    int update3(CHBOutputStream &) __asm__("FUN_081698d0");

    char m_data[4];
};

class SData {
public:
    char m_unused0[8];
    CGMapPoint m_8;
    CGMapPoint m_16;
    CGMap2DCameraState m_24;
    CSGMapAppSGMapAppPayloadPartF m_56;
    int m_60;
    unsigned m_64;
    int m_68;
    SData5 m_72;
    CSGMapAppSGMapAppPayloadPartS m_96;
    unsigned m_100;
    long m_104;
    long m_108;
    CGMap2DGMap2DPayloadPartG m_112;
};

int writeZoomState(CHBOutputStream &, const int &) __asm__("FUN_08168de6");
int writePos(CHBOutputStream &, SData *) __asm__("FUN_08d31ba8");
int writeVisibility(CHBOutputStream &, const int &) __asm__("FUN_08168e5e");
int writeHotArea(CHBOutputStream &, SData5 *) __asm__("FUN_08d31610");
CHBOutputStream *writeZoomState2(CHBOutputStream *stream, SData *data) __asm__("FUN_08d6868c");
CHBOutputStream &operator<<(CHBOutputStream &stream, const bool &value) __asm__("FUN_0805e97e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const EMapviewerValue4 &value) __asm__("FUN_08d662a6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned &value) __asm__("FUN_0805edb2");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CNavManeuverList &value) __asm__("FUN_0833fdec");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapAppSGMapAppPayloadPartN &value) __asm__("FUN_08d682c4");
CHBInputStream &operator>>(CHBInputStream &stream, bool &value) __asm__("FUN_0805e960");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, EMapviewerValue4_2 &value) __asm__("FUN_08d66288");
CHBInputStream &operator>>(CHBInputStream &stream, unsigned &value) __asm__("FUN_0805ed94");
CHBInputStream &operator>>(CHBInputStream &stream, CNavManeuverList &value) __asm__("FUN_083400b4");
CHBInputStream &operator>>(CHBInputStream &stream, CGNavMapAppStubSGMapAppPayloadPartO &value) __asm__("FUN_08d684ac");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMap2DCameraState &value) __asm__("FUN_08d30ca4");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapAppSGMapAppPayloadPartF &value) __asm__("FUN_08168daa");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CGMapPoint &value) __asm__("FUN_08d66394");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapAppSGMapAppPayloadPartS &value) __asm__("FUN_08168e22");

CNavSelection::CNavSelection(const CNavRoadSegmentId &navRoadSegmentId, const CNavRoadSegmentId &navRoadSegmentId2)
{
    m_12 = navRoadSegmentId.m_0;
    m_380 = navRoadSegmentId2.m_0;
}

SData2::SData2()
    : m_48(0), m_52(1)
{
}

CGMapCameraState::CGMapCameraState()
    : m_0(0), m_4(0), m_8(0, 0), m_16(0, 0), m_56(0), m_60(0), m_64(0), m_68(0), m_96(0), m_100(0), m_104(0), m_108(0)
{
}

CMapDescription::CMapDescription()
{
}

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSGMapAppSGMapAppPayloadPartN &value)
{
    stream << value.m_0;
    stream << value.m_4;
    stream << value.m_8;
    stream << value.m_12;
    stream << value.m_16;
    stream << value.m_20;
    stream << value.m_24;
    stream << value.m_28;
    stream << value.m_32;
    stream << value.m_36;
    stream << value.m_40;
    stream << value.m_44;
    value.m_68.update(stream);
    return stream;
}

CHBInputStream &operator>>(CHBInputStream &stream, CGNavMapAppStubSGMapAppPayloadPartO &value)
{
    stream >> value.m_0;
    stream >> value.m_4;
    stream >> value.m_8;
    stream >> value.m_12;
    stream >> value.m_16;
    stream >> value.m_20;
    stream >> value.m_24;
    stream >> value.m_28;
    stream >> value.m_32;
    stream >> value.m_36;
    stream >> value.m_40;
    stream >> value.m_44;
    value.m_68.update2(stream);
    return stream;
}

CHBOutputStream *writeZoomState2(CHBOutputStream *stream, SData *data)
{
    *stream << data->m_24;
    *stream << data->m_56;
    *stream << data->m_100;
    writeZoomState(*stream, data->m_60);
    *stream << data->m_64;
    *stream << data->m_104;
    writePos(*stream, data);
    *stream << data->m_8;
    *stream << data->m_16;
    writeVisibility(*stream, data->m_68);
    writeHotArea(*stream, &data->m_72);
    *stream << data->m_96;
    *stream << data->m_108;
    data->m_112.update3(*stream);
    return stream;
}
