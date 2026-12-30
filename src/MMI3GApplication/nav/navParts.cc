/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CNavLocationC1Ev=0x08343ed8 _ZN12CNavLocationD1Ev=0x080ff20c _ZN14CNavRoadRangesC1Ev=0x08112630 _ZN14CNavRoadRangesD1Ev=0x08111ac0 _ZN16CSisNotificationC1Ev=0x08ea1d38 _ZN19CNavSelectionRangesC1Ev=0x0811280c _ZN19CNavSelectionRangesD1Ev=0x08111a68 _ZN21CPNavPacketDescriptorC1Ev=0x0857fae0 _ZN21CPNavPacketDescriptorD1Ev=0x0856f8f4 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x093ff1c0 .LC1=0x095627a0 .LC2=0x0956b828 .LC3=0x0984ad44 .LC4=0x0987ef90 .LC5=0x0987ef9c */
#include "CHBTrace.h"

#pragma interface

class CGDestinationEntries;
class CGNavDevCtrl;
class CGNavDevFuncIDRoutingTable;
class CGNavDevMachine;
class NavObject2;
class NavObject3;
class CGNavRouteMemoryPersistenceClient;
class CGrmCommunication;
class CGrmSendOption;
class CHBString;
class CHRISegmentId;
class CWayList;
class CTripSegment;
class CWayRequest;
class CHRINode;
class CNavLocation;
class CSecText;
class CNavLocationTracer;
class CNavPayload;
class CNavRoadCursor;
class CNavRoadRanges;
class CNavRoute;
class CNavSelectionCursor;
class CNavSelectionRanges;
class CPacketList;
class CPNavDBChecker;
class CPNavPacketDescriptor;
class CRouteReporter;
class CSGNavAppProxy;
class CSISAdaptor;
class CSisNotification;
struct NavObject10;
struct NavObject11;
struct NavObject12;
struct NavObject13;
struct NavObject14;
struct NavObject15;
struct NavObject4;
struct NavObject5;
class NavObject7;
class NavObject8;
struct NavObject6;
class NavObject9;

class CGDestinationEntries {
public:
    NavObject14 *operator[](int) __asm__("FUN_0813595c");
};

class CGNavDevCtrl {
public:
    void responseLI_GetValueCountResult(int *, int *, int) __asm__("FUN_08d7e7b8");
};

class CGNavDevFuncIDRoutingTable {
public:
    int find(int) __asm__("FUN_08da1f0c");
};

class CGNavDevMachine {
public:
    CGNavDevCtrl *controller() __asm__("FUN_08d6889c");
};

class NavObject2 {
public:
    int value() const { return m_0; }

    int m_0;
};

class NavObject3 {
public:
    int value() const { return m_0; }

    int m_0;
};

class CGNavRouteMemoryPersistenceClient {
public:
    void enable() __asm__("FUN_08159250");

    int m_pad0[32];
    NavObject2 m_128;
    NavObject3 m_132;
};

class CGrmCommunication {
public:
    static void sendToQueue(NavObject4 *) __asm__("FUN_082088c4");
};

class CGrmSendOption {
public:
    int appendUnsigned(int, const char *) __asm__("FUN_08e7cf70");
};

class CHBString {
public:
    void operator=(int *) __asm__("FUN_080641d0");

    int m_0;
};

class CHRISegmentId {
public:
    int equals(int) __asm__("FUN_08214140");

    int m_0;
};

class CWayList {
public:
    void append(int) __asm__("FUN_08212774");

    int m_0;
};

class CTripSegment {
public:
    int way() __asm__("FUN_08214880");
};

class CWayRequest : public CTripSegment {
public:
    int addr32() __asm__("FUN_08212650");
    void call(CHRINode *) __asm__("FUN_082127bc");

    int m_pad0[2];
    CHRISegmentId m_8;
    int m_pad12[6];
    CWayList m_36;
};

class CHRINode : public CWayRequest {
public:
    int id() __asm__("FUN_081fd2f0");
};

class CNavLocation {
public:
    CNavLocation();
    ~CNavLocation();
    void set(int, int) __asm__("FUN_083441a0");
    void setText(int, int) __asm__("FUN_08344208");

    int m_pad0[8];
};

class CSecText : public CGrmSendOption {
public:
    int print(const char *) __asm__("FUN_08e7d0c8");

    int m_0;
};

class CNavLocationTracer {
public:
    void traceSegment(CNavPayload *) __asm__("FUN_08ea0754");

    int m_pad0[267];
    CSecText m_1068;
};

class CNavPayload {
public:
    NavObject15 *getBlock() __asm__("FUN_0820cca8");
};

class CNavRoadCursor {
public:
    void setRanges() __asm__("FUN_0815ed84");

    void (*m_0)(int, CNavRoadRanges *);
    int m_4;
};

class CNavRoadRanges {
public:
    CNavRoadRanges();
    ~CNavRoadRanges();

    int m_pad0[20];
};

class CNavRoute : public CGDestinationEntries {
public:
    void setType(int) __asm__("FUN_0833ecd4");

    int m_0;
};

class CNavSelectionCursor {
public:
    void setRanges() __asm__("FUN_0815dff8");

    void (*m_0)(int, CNavSelectionRanges *);
    int m_4;
};

class CNavSelectionRanges {
public:
    CNavSelectionRanges();
    ~CNavSelectionRanges();

    int m_pad0[19];
};

class CPacketList {
public:
    void clear() __asm__("FUN_0858121c");
    void append(CPNavPacketDescriptor *) __asm__("FUN_085813c4");

    int m_0;
};

class CPNavDBChecker {
public:
    void reset(int) __asm__("FUN_08583610");
    void startAutomaticCheck(int *, int *) __asm__("FUN_0858372c");

    int m_pad0[19];
    CPacketList m_76;
};

class CPNavPacketDescriptor {
public:
    CPNavPacketDescriptor();
    ~CPNavPacketDescriptor();

    int m_pad0[2];
    CHBString m_8;
    int m_pad12[12];
    CHBString m_60;
    int m_pad64[2];
};

class CRouteReporter {
public:
    void sendInfoChange(int, int, int, int) __asm__("FUN_08208c48");
};

class CSGNavAppProxy {
public:
    int requestLI_GetLocationDescriptionTransform(void *, CNavLocation *) __asm__("FUN_08106378");
};

class CSISAdaptor {
public:
    static CSisNotification *notification(int) __asm__("FUN_08ea1f38");
};

class CSisNotification {
public:
    CSisNotification();
    int operator=(const CSisNotification &) __asm__("FUN_08ea1f9c");

    int m_pad0[6];
};

struct NavObject10 {
    short m_0;
    char m_pad2[10];
};

struct NavObject11 {
    int m_pad0[5];
    char m_20[32];
    CSGNavAppProxy *m_52;
};

struct NavObject12 {
    int m_pad0[14];
    void (*m_56)(NavObject12 *, void *);
};

struct NavObject13 {
    int m_0;
    int m_pad4[2];
};

struct NavObject14 {
    int m_pad0[28];
    int m_112;
};

struct NavObject15 {
    short m_0;
    char m_pad2[2];
    int *m_4;
};

struct NavObject4 {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_pad32[259];
};

struct NavObject5 {
    int m_pad0[5];
    NavObject6 *m_20;
    int m_pad24[8];
    int m_56;
};

class NavObject7 {
public:
    int value() const { return m_0; }

    int m_0;
};

class NavObject8 {
public:
    int value() const { return m_0; }

    int m_0;
};

struct NavObject6 {
    int m_pad0[214];
    NavObject8 m_856;
    int m_pad860[34];
    NavObject7 m_996;
};

class NavObject9 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c();
};

extern const CHBTraceInfo s_trace __asm__("d_09a6dc20");
extern const CHBTraceInfo projectMapviewerCPRouteTreeClientNotifyTrace __asm__("d_09ce087c");
extern const CHBTraceInfo traceSisTimer __asm__("d_09ce0ab0");
extern const CHBTraceInfo navDevLISMTrace __asm__("d_09d0f830");
extern NavObject12 *g_cdmStatus __asm__("d_09a5bbd0");

int stricmp(void *, int) __asm__("FUN_0804a764");
void requestBolt(NavObject5 *) __asm__("FUN_0856c608");
int navObjectCall2(CGNavDevFuncIDRoutingTable *, NavObject10 *) __asm__("FUN_08da1eb4");
void getTableLanguage(void *) __asm__("FUN_08e84f00");
int readSectors(int, int, int, int, int, int) __asm__("FUN_08eb1dc0");

void navObjectCall(NavObject5 *object, int *data) __asm__("FUN_0856c6b8");
void base36Slot1(CGNavDevMachine *object, NavObject9 *data) __asm__("FUN_08d986d0");
void navObjectCall3(NavObject11 *object, int value, int value2, int value3) __asm__("FUN_08da8c34");
int getDeviceState() __asm__("FUN_08e904e8");
int isDbInfoLanguage(int value) __asm__("FUN_08e96b68");
void clearNotifications() __asm__("FUN_08ea1fc8");
int waitForDisc(int reason) __asm__("FUN_08eb235c");

void CGNavRouteMemoryPersistenceClient::enable()
{
    CHBTrace trace(&s_trace);
    if (trace.isEnabled(64))
        trace.debug("%s, mRoleName=%s: read()", m_128.value() + 17, m_132.value() + 17);
}

void CNavSelectionCursor::setRanges()
{
    int value;

    if (!m_0)
        return;
    value = m_4;
    CNavSelectionRanges ranges;
    m_0(value, &ranges);
}

void CNavRoadCursor::setRanges()
{
    int value;

    if (!m_0)
        return;
    value = m_4;
    CNavRoadRanges ranges;
    m_0(value, &ranges);
}

void CRouteReporter::sendInfoChange(int handle, int change, int count, int value)
{
    NavObject4 data;

    data.m_4 = 67;
    data.m_0 = 0;
    data.m_8 = 0;
    data.m_24 = handle;
    data.m_16 = value;
    data.m_20 = 1;
    data.m_12 = count;
    data.m_28 = change;
    CGrmCommunication::sendToQueue(&data);
}

void CWayRequest::call(CHRINode *data)
{
    if (!m_8.equals(data->id()) && !m_8.equals(data->addr32()))
        return;
    m_36.append(data->way());
}

void CNavRoute::setType(int type)
{
    int i;

    for (i = 0; i < m_0; i++)
        (*(CGDestinationEntries *)this)[i]->m_112 = type;
}

void navObjectCall(NavObject5 *object, int *data)
{
    NavObject6 *item;
    int value;

    CHBTrace trace(&projectMapviewerCPRouteTreeClientNotifyTrace);
    trace.info("MapPresCtrl_RT: notify_CarPositionIndex(%d)", *data);
    if (object->m_56) {
        item = object->m_20;
        value = item->m_996.value();
        if (!item->m_856.value() || value != 2)
            requestBolt(object);
    }
}

void CPNavDBChecker::startAutomaticCheck(int *path, int *component)
{
    CHBTrace trace(&traceSisTimer);
    if (trace.isEnabled(64))
        trace.debug("CPNavDBChecker::startAutomaticCheckAndInstall %s", *path + 17);
    m_76.clear();
    CPNavPacketDescriptor descriptor;
    descriptor.m_60 = path;
    descriptor.m_8 = component;
    m_76.append(&descriptor);
    reset(2);
}

void base36Slot1(CGNavDevMachine *object, NavObject9 *data)
{
    CGNavDevCtrl *item;
    int value;
    int value2;

    CHBTrace trace(&navDevLISMTrace);
    if (trace.isEnabled(64))
        trace.debug("Received error on LI_ValueCountGet");
    item = object->controller();
    value = 2;
    value2 = 0;
    item->responseLI_GetValueCountResult(&value, &value2, data->vf0c());
}

int CGNavDevFuncIDRoutingTable::find(int functionId)
{
    NavObject10 data;

    data.m_0 = functionId;
    return navObjectCall2(this, &data);
}

void navObjectCall3(NavObject11 *object, int value, int value2, int value3)
{
    CNavLocation location;
    location.set(124, value);
    if (value2 == 1)
        location.setText(3, value3);
    object->m_52->requestLI_GetLocationDescriptionTransform(object->m_20, &location);
}

int getDeviceState()
{
    NavObject12 *item;
    NavObject13 data;

    item = g_cdmStatus;
    item->m_56(item, &data);
    return data.m_0;
}

int isDbInfoLanguage(int value)
{
    int value2;

    getTableLanguage(&value2);
    return stricmp(&value2, value) == 0;
}

void CNavLocationTracer::traceSegment(CNavPayload *payload)
{
    int *item;
    int i;

    if (payload->getBlock()->m_0 == 16) {
        item = payload->getBlock()->m_4;
        if (item) {
            m_1068.print("SegmentId:");
            i = 0;
            do {
                m_1068.appendUnsigned(item[i], " %ld");
                i++;
            } while ((unsigned)i <= 3);
        }
    }
}

void clearNotifications()
{
    int i;
    CSisNotification *item;

    for (i = 0; i < 32; i++) {
        item = CSISAdaptor::notification(i);
        if (item) {
            CSisNotification notification;
            *item = notification;
        }
    }
}

int waitForDisc(int reason)
{
    return (short)readSectors(reason, 0, 1, 0, 1, 0);
}
