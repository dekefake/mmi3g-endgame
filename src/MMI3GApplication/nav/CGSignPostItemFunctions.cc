/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN19CGSignPostItemEntryC1EiP9CHBString=0x08336944 _ZN19CGSignPostItemEntryD1Ev=0x083369b8 _ZN16CNavLocationNameC1Ev=0x085647e4 _ZN18CGNavDevDetailInfoC1Ev=0x08d88174 _ZN23CGNavAppRecentRouteListC1Ev=0x08da9b94 _ZN24CGNavAppPoiOnRouteSMItemD2Ev=0x08da9c28 _ZN25CHBNetBlockRequestElementC1Ev=0x08dd7888 _ZN15CNavTripSegmentC1Ev=0x08e31aa0 _ZN22CNavTripDefinitionNodeD2Ev=0x08e31ae4 _ZN13CInfoXMessageC1EiiR6CValue=0x08f51510 _ZN11CNdrMessageD2Ev=0x08f51538 _ZN6CValueD1Ev=0x08f51b00 _ZN6CValueC1EPKv=0x08f533f0 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CGSNavDestinationAttributeData;
class CGSNavDestinationAttributeListener;
class COnOffData;
class CSensorRequest;

class CGSignPostItem {
public:
    void add(int value, CHBString &string) __asm__("FUN_0833812c");

    int m_pad;
    int m_value;
};

class CGSignPostItemEntry {
public:
    CGSignPostItemEntry(int, CHBString *);
    ~CGSignPostItemEntry();

    int m_pad[3];
};

class CSensorProxy {
public:
    int request(CSensorRequest &) __asm__("FUN_0853c49c");

    int m_pad[67];
};

class CIntTelList {
public:
    const int &at(int) __asm__("FUN_08073230");
};

class CStringList : public CIntTelList {
public:
    CStringList &operator=(CStringList &) __asm__("FUN_0832d5f8");
    int value() const { return m_value; }

    int m_value;
};

class CPNavDBChecker : public CSensorProxy {
public:
    void writePersistence(int value, CHBString &string, int waitForAvailablePackages) __asm__("FUN_0857f868");
    void onSoftwareEnablingUpdate(CStringList *stringList, const int &value) __asm__("FUN_08580fb4");

    CStringList m_stringList;
    int m_pad[39];
    int m_value;
};

class CValue {
public:
    ~CValue();
    CValue(const void *);

    int m_pad[4];
};

class CSensorRequest {
public:
};

class CNdrMessage : public CSensorRequest {
public:
    ~CNdrMessage();
};

class CInfoXMessage : public CNdrMessage {
public:
    CInfoXMessage(int, int, CValue &);

    int m_pad[8];
};

class CNavLocationNameList {
public:
    void clear() __asm__("FUN_085bfff0");
};

class CNavLocationName {
public:
    CNavLocationName();

    int m_pad[2];
    CHBString m_string;
    int m_pad2[2];
};

class CGNavDevDetailInfos {
public:
    void clear() __asm__("FUN_08d8b9c0");
};

class CGNavDevDetailInfo {
public:
    CGNavDevDetailInfo();

    int m_pad[2];
    CHBString m_string;
    int m_pad2[2];
};

class CHBTimer {
public:
    int operator==(CHBTimer &) __asm__("FUN_080949b0");
    void stop() __asm__("FUN_08094a38");
};

class COnOff {
public:
    void stop(COnOffData *onOffData) __asm__("FUN_08d95ee8");

    int m_pad[9];
    CHBTimer m_timer;
};

class CGNavDevETCSMData {
public:
    int value() const { return m_value; }

    int m_value;
};

class CGNavDevETCSM {
public:
    void processRequestQueue() __asm__("FUN_08d9e2b0");

    int m_pad[119];
    CGNavDevETCSMData m_navDevETCSMData;
};

class CGNavAppPoiOnRouteSMItem {
public:
    ~CGNavAppPoiOnRouteSMItem();
};

class CGNavAppRecentRouteList : public CGNavAppPoiOnRouteSMItem {
public:
    CGNavAppRecentRouteList();

    int m_pad[37];
};

class CGSNavDestinationAttribute {
public:
    void set(unsigned short value, CHBString string, int value2, CHBString string2, int value3) __asm__("FUN_08db94cc");

    CGSNavDestinationAttributeListener *m_gsNavDestinationAttributeListener;
    CGSNavDestinationAttributeData *m_gsNavDestinationAttributeData;
};

class CGSNavDestinationAttributeData {
public:
    short m_value;
    CHBString m_string;
    int m_value2;
    CHBString m_string2;
    int m_value3;
};

class CGSNavDestinationAttributeListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_pad[9];
};

class CHBNetBlockRequestElement {
public:
    CHBNetBlockRequestElement();

    int m_pad;
    CMostPayload m_mostPayload;
};

class CHBLogdevStreamListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int v5(const unsigned char *, int);
};

class CHBLogdevStreamBase {
public:
    virtual void update();
};

class CHBLogdevStream : public CHBLogdevStreamBase, public CHBLogdevStreamListener {
public:
    void writeVal(unsigned char value) __asm__("FUN_08df01a0");
    int m_pad2[5];
    int m_value;
};

class CNavTripDefinitionNode {
public:
    ~CNavTripDefinitionNode();
};

class CNavTripSegment : public CNavTripDefinitionNode {
public:
    CNavTripSegment();

    int m_pad[273];
};

class COnOffData {
public:
    int m_pad[5];
    CHBTimer *m_timer;
};

extern const CHBTraceInfo traceDbChecker __asm__("d_09ce0ab0");
extern const CHBTraceInfo traceOnOff __asm__("d_09d0f80c");
extern const CHBTraceInfo traceETC __asm__("d_09d0f83c");
extern const char sCPNavDBCheckerSetSisStringId0xWaitForAvailablePa[] __asm__("s_09569c88");
extern const char sCPNavDBCheckerOnSoftwareEnablingUpdateFSC0x[] __asm__("s_0956a5d8");
extern const char sERRORNavIsNotFullyOperableForOneMinuteCheckYourD[] __asm__("s_0984a1fc");
extern const char sReceivedAnInvalidTimer[] __asm__("s_0984a248");
extern const char sMGetAbbreviationRequestVectorSize[] __asm__("s_0984bbc4");
extern const char sEnteringAddAbbreviationRequestToQueue[] __asm__("s_0984bde8");

int hbPrintf(const char *, ...) __asm__("FUN_08048fc4");
void handle2(const int *, const CGSignPostItemEntry &) __asm__("FUN_08338110");
void resize2(CNavLocationNameList *, int, CNavLocationName *) __asm__("FUN_085bff70");
void resize3(CGNavDevDetailInfos *, int, CGNavDevDetailInfo *) __asm__("FUN_08d8b940");
void handle3(CGNavDevETCSMData *, int) __asm__("FUN_08d9ec84");
int handle4(CGNavAppRecentRouteList *, int) __asm__("FUN_08dab49c");
void resize4(int, int, CHBNetBlockRequestElement *) __asm__("FUN_08dd84a4");
void handle5(int, int, CNavTripSegment *) __asm__("FUN_08e3218c");
void addAbbreviationRequestToQueue(CGNavDevETCSM *navDevETCSM, int value) __asm__("FUN_08d9eca0");
int handle(int, int value) __asm__("FUN_08dab530");
void resize(int value) __asm__("FUN_08dd8524");
void update(int value) __asm__("FUN_08e32208");

void CGSignPostItem::add(int value, CHBString &string)
{
    handle2(&m_value, CGSignPostItemEntry(value, &string));
}

void CPNavDBChecker::writePersistence(int value, CHBString &string, int waitForAvailablePackages)
{
    CHBTrace trace(&traceDbChecker);
    m_value = waitForAvailablePackages;
    if (trace.isEnabled(64))
        trace.debug(sCPNavDBCheckerSetSisStringId0xWaitForAvailablePa, value, string.c_str(), waitForAvailablePackages);
    CValue value2(string.c_str());
    CInfoXMessage infoXMessage(value, 1, value2);
    request(infoXMessage);
}

void CPNavDBChecker::onSoftwareEnablingUpdate(CStringList *stringList, const int &value)
{
    int result = value;
    if (result == 2) {
        CHBTrace trace(&traceDbChecker);
        m_stringList = *stringList;
        for (int i = 0; i < m_stringList.value(); i++) {
            int result2 = i;
            if (trace.isEnabled(64))
                trace.debug(sCPNavDBCheckerOnSoftwareEnablingUpdateFSC0x, i, m_stringList.at(result2));
        }
    }
}

void CNavLocationNameList::clear()
{
    CNavLocationName navLocationName;
    resize2(this, 0, &navLocationName);
}

void CGNavDevDetailInfos::clear()
{
    CGNavDevDetailInfo navDevDetailInfo;
    resize3(this, 0, &navDevDetailInfo);
}

void COnOff::stop(COnOffData *onOffData)
{
    CHBTrace trace(&traceOnOff);
    if (*onOffData->m_timer == m_timer) {
        trace.error(sERRORNavIsNotFullyOperableForOneMinuteCheckYourD);
        hbPrintf(sERRORNavIsNotFullyOperableForOneMinuteCheckYourD);
        m_timer.stop();
        return;
    } else {
        trace.warning(sReceivedAnInvalidTimer);
        return;
    }
}

void addAbbreviationRequestToQueue(CGNavDevETCSM *navDevETCSM, int value)
{
    CHBTrace trace(&traceETC);
    if (trace.isEnabled(64))
        trace.debug(sEnteringAddAbbreviationRequestToQueue);
    handle3(&navDevETCSM->m_navDevETCSMData, value);
    trace.info(sMGetAbbreviationRequestVectorSize, navDevETCSM->m_navDevETCSMData.value());
    navDevETCSM->processRequestQueue();
}

int handle(int, int value)
{
    CGNavAppRecentRouteList navAppRecentRouteList;
    handle4(&navAppRecentRouteList, value);
    return 1;
}

void CGSNavDestinationAttribute::set(unsigned short value, CHBString string, int value2, CHBString string2, int value3)
{
    m_gsNavDestinationAttributeData->m_value = value;
    m_gsNavDestinationAttributeData->m_string = string;
    m_gsNavDestinationAttributeData->m_value2 = value2;
    m_gsNavDestinationAttributeData->m_string2 = string2;
    m_gsNavDestinationAttributeData->m_value3 = value3;
    CGSNavDestinationAttributeListener *gsNavDestinationAttributeListener = m_gsNavDestinationAttributeListener;
    if (gsNavDestinationAttributeListener)
        gsNavDestinationAttributeListener->v3();
}

void resize(int value)
{
    CHBNetBlockRequestElement netBlockRequestElement;
    resize4(value, 0, &netBlockRequestElement);
}

void CHBLogdevStream::writeVal(unsigned char value)
{
    int result = v5(&value, 1);
    if (result != 1)
        m_value = 1;
}

void update(int value)
{
    CNavTripSegment navTripSegment;
    handle5(value, 0, &navTripSegment);
}
