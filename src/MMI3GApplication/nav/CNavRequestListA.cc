/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CGNavAppAttributeWD2Ev=0x081310c0 _ZN19CNavDestinationListC1Ev=0x08131134 _ZN14CPositionStateC1Es=0x082019a0 _ZN13CRouteSegmentC1ER15SRouteSegmentId=0x08213e40 */
class CHBInputStream;
class CHRISegmentId;
class CNavPoint;
class CNavRequester;
class CNavTraceChannel;
class CVisibilityReply;
class CWayPoint;
class CWayPosition;
class SGrmSender;
class SNavOrderKey;
class SNavPosition;
class SPackedSegmentId;
class SWayPoint;

class CNavRequestListA {
public:
    CHBInputStream &read(CHBInputStream &) __asm__("FUN_0814ef20");
};

class CGNavAppAttributeW : public CNavRequestListA {
public:
    ~CGNavAppAttributeW();
};

class CNavDestinationList : public CGNavAppAttributeW {
public:
    CNavDestinationList();

    int m_pad[29];
};

class CHRIDirectoryNode {
public:
    void setVisibility(CHRISegmentId &, int) __asm__("FUN_082186b8");
};

class CRouteManager : public CHRIDirectoryNode {
public:
    int setTrailVisibility(CVisibilityReply &visibilityReply, SPackedSegmentId *packedSegmentId) __asm__("FUN_081feb04");
};

class SRouteSegmentId {
public:
    int m_pad[4];
};

class SPackedSegmentId : public SRouteSegmentId {
public:
    int m_value;
};

class CHRISegmentId {
public:
};

class CTourRequest : public CHRISegmentId {
public:
    void copyTo(CVisibilityReply *) __asm__("FUN_082141f8");
    void trace(CNavTraceChannel &, const char *, const char *) __asm__("FUN_0821420c");
};

class CRouteSegment : public CTourRequest {
public:
    CRouteSegment(SRouteSegmentId &);

    int m_pad[7];
};

class CVisibilityReply {
public:
    int m_value;
};

class CPositionState {
public:
    CPositionState(short);
    int isSet(int) __asm__("FUN_082019b0");

    int m_pad;
};

class CNavClientMsg {
public:
    void getSender(SGrmSender *) __asm__("FUN_08208704");
};

class CRouteReporter : public CNavClientMsg {
public:
    void sendSectionEntered(CNavRequester *, SNavOrderKey &, int, int, int) __asm__("FUN_08208da4");
    void sendChange(int value, int value2, int value3) __asm__("FUN_08208e00");
};

class SNavOrderKey {
public:
};

class SGrmSender : public SNavOrderKey {
public:
    int m_pad[2];
};

class CRoutePart {
public:
    void readPoint(CWayPoint *, int, int, CWayPoint *) __asm__("FUN_0827c844");

    int m_pad[3];
};

class CWayPoint {
public:
};

class CWayPart : public CRoutePart {
public:
    void getPosition(int value, CWayPosition *wayPosition) __asm__("FUN_0822b3d4");

    int m_pad;
    CWayPoint m_wayPoint;
    int m_pad2[9];
    int m_value;
};

class CWayPosition : public CWayPoint {
public:
};

class SKdvPoint {
public:
};

class CISPosGeo : public SKdvPoint {
public:
};

class CNavLine : public CRoutePart {
public:
    void interpolate(int value, int value2, CNavPoint *navPoint) __asm__("FUN_082c3050");

    CWayPoint m_wayPoint;
};

class CNavPoint : public CWayPoint {
public:
};

class SCenter {
public:
    SCenter(const SCenter &);
};

class SXacPoint {
public:
};

class SNavPoint : public SXacPoint {
public:
};

class SXacSums {
public:
    int m_pad[5];
};

extern char g_data[] __asm__("d_094193c0");
extern CNavTraceChannel g_navTraceChannel __asm__("d_09b0dac8");
extern const char sCRouteManagerTrailVisibilityStart[] __asm__("s_09419b14");

void movePoint2(SKdvPoint *, int, int) __asm__("FUN_0827c5a4");
void getWayEnd(const void *, const void *, const int &, short &) __asm__("FUN_0827c708");
void xacClearSums(SXacSums *) __asm__("FUN_0827cca0");
void xacAddToSums(SXacSums *, SXacPoint *) __asm__("FUN_0827ccc4");
int xacGetAverage(SXacSums *, SXacPoint *) __asm__("FUN_0827cd34");
void getOffset(int, short, const int &, const int &) __asm__("FUN_08e80c9c");
short readCurrentPosition(const int *, SNavPosition *, const char *) __asm__("FUN_08eabf20");
int read(int, CHBInputStream *inputStream) __asm__("FUN_0814efb0");
int hasStartPosition(SNavPosition *navPosition) __asm__("FUN_082019c8");
void movePoint(CISPosGeo *isPosGeo, int value, short value2) __asm__("FUN_0827c5d4");
void readAngle(SCenter center, SWayPoint *wayPoint, short &value) __asm__("FUN_082c31f8");
void projectPoint(SNavPoint *navPoint, SXacPoint *xacPoint, SXacPoint *xacPoint2) __asm__("FUN_082c322c");

int read(int, CHBInputStream *inputStream)
{
    CNavDestinationList navDestinationList;
    navDestinationList.read(*inputStream);
    return 1;
}

int CRouteManager::setTrailVisibility(CVisibilityReply &visibilityReply, SPackedSegmentId *packedSegmentId)
{
    CRouteSegment routeSegment(*packedSegmentId);
    routeSegment.trace(g_navTraceChannel, sCRouteManagerTrailVisibilityStart, g_data);
    setVisibility(routeSegment, packedSegmentId->m_value);
    routeSegment.copyTo(&visibilityReply);
    return 1;
}

int hasStartPosition(SNavPosition *navPosition)
{
    CPositionState positionState(readCurrentPosition(0, navPosition, 0));
    return positionState.isSet(2);
}

void CRouteReporter::sendChange(int value, int value2, int value3)
{
    SGrmSender grmSender;
    getSender(&grmSender);
    sendSectionEntered(0, grmSender, value, value2, value3);
}

void CWayPart::getPosition(int value, CWayPosition *wayPosition)
{
    readPoint(&m_wayPoint, m_value, value, wayPosition);
}

void movePoint(CISPosGeo *isPosGeo, int value, short value2)
{
    int value3;
    int value4;
    getOffset(value, value2, value3, value4);
    movePoint2(isPosGeo, value3, value4);
}

void CNavLine::interpolate(int value, int value2, CNavPoint *navPoint)
{
    readPoint(&m_wayPoint, value, value2, navPoint);
}

void readAngle(SCenter center, SWayPoint *wayPoint, short &value)
{
    int value2;
    getWayEnd(&center, wayPoint, value2, value);
}

void projectPoint(SNavPoint *navPoint, SXacPoint *xacPoint, SXacPoint *xacPoint2)
{
    SXacSums xacSums;
    xacClearSums(&xacSums);
    xacAddToSums(&xacSums, xacPoint);
    xacAddToSums(&xacSums, xacPoint2);
    xacGetAverage(&xacSums, navPoint);
}
