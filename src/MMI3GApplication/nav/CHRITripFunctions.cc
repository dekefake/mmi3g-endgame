/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CHBMessageAddress;
class CHRINodeRequest;
class CRoute;
class CRouteSegment;
class SGrmResult;
class SGrmSender;
class SNavCoreMessage;
class SPackedSegmentId;

class CSNCNavTrailMgtImplListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9(CHBMessageAddress *, const int *);
};

class CSNCNavTrailMgtImplBase {
public:
    virtual void update();

    int m_pad[4];
};

class CSNCNavTrailMgtImpl : public CSNCNavTrailMgtImplBase, public CSNCNavTrailMgtImplListener {
public:
    void readWPRecording(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress) __asm__("FUN_081f4570");
};

class SNavCoreMessage {
public:
    int m_pad[3];
    int m_value;
};

class CNavClientMsg {
public:
    void getSender(SGrmSender *) __asm__("FUN_08208704");
    void sendRouteHandle(SPackedSegmentId &packedSegmentId, int value, int value2) __asm__("FUN_08208fdc");
};

class CGrmCommunication {
public:
    static void sendToQueue(SGrmResult *) __asm__("FUN_082088c4");
};

class SGrmSender {
public:
};

class SGrmResult {
public:
    int m_value;
    int m_value2;
    int m_value3;
    SGrmSender m_grmSender;
    int m_pad;
    int m_value4;
    int m_value5;
    int m_pad2[3];
    int m_value6;
    int m_pad3[256];
};

class CRouteContainer {
public:
    CRoute *findRoute(CRouteSegment &) __asm__("FUN_08217bbc");
    int hasChanges() __asm__("FUN_08217dd0");

    int m_pad[70];
};

class CHRINodeWithWay {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2(CHRINodeRequest *);
    int isVisible() __asm__("FUN_082148d8");
};

class CTripSegment : public CHRINodeWithWay {
public:
    int isValid() __asm__("FUN_08217baa");

    int m_pad[68];
};

class CHRINodeSpecial {
public:
    void visitMarked(CHRINodeRequest *hriNodeRequest) __asm__("FUN_08216cc4");

    int m_pad[1137];
    CTripSegment m_tripSegment[20];
};

class CHRITripData {
public:
    int m_pad[17];
    CRouteContainer m_routeContainer[60];
};

class CHRITripData2 {
public:
    int m_pad[17];
    CRouteContainer m_routeContainer[60];
};

class CHRINodeSpecialData {
public:
    int m_pad[2587];
    CRouteContainer *m_routeContainer[37];
};

class CHRINodeSpecialData2 {
public:
    int m_pad[2587];
    CRouteContainer *m_routeContainer[37];
};

extern const CHBTraceInfo traceReadWPRecording __asm__("d_09a76ab0");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");
int hasChanges(CHRITripData *hriTripData) __asm__("FUN_08213b68");
CRoute *findRoute(CHRITripData2 *hriTripData2, CRouteSegment *routeSegment) __asm__("FUN_08213bac");
int hasChanges2(CHRINodeSpecialData *hriNodeSpecialData) __asm__("FUN_08217670");
CRoute *findRoute2(CHRINodeSpecialData2 *hriNodeSpecialData2, CRouteSegment *routeSegment) __asm__("FUN_082176b0");

void CSNCNavTrailMgtImpl::readWPRecording(SNavCoreMessage *navCoreMessage, CHBMessageAddress &messageAddress)
{
    CHBTrace trace(&traceReadWPRecording);
    int value = navCoreMessage->m_value;
    v9(&messageAddress, &value);
}

void CNavClientMsg::sendRouteHandle(SPackedSegmentId &packedSegmentId, int value, int value2)
{
    SGrmResult grmResult;
    grmResult.m_value2 = 105;
    grmResult.m_value6 = value2;
    grmResult.m_value = 0;
    grmResult.m_value3 = 0;
    grmResult.m_value4 = value;
    copyMemory(&grmResult.m_value5, &packedSegmentId, 16);
    getSender(&grmResult.m_grmSender);
    CGrmCommunication::sendToQueue(&grmResult);
}

int hasChanges(CHRITripData *hriTripData)
{
    int result = 0;
    int result2;
    for (int i = 0; i < 60; i++) {
        if (hriTripData->m_routeContainer[i].hasChanges())
            result = 1;
        result2 = result;
    }
    return result2;
}

CRoute *findRoute(CHRITripData2 *hriTripData2, CRouteSegment *routeSegment)
{
    CRoute *result;
    for (int i = 0; i < 60; i++) {
        result = hriTripData2->m_routeContainer[i].findRoute(*routeSegment);
        if (result)
            return result;
    }
    return result;
}

void CHRINodeSpecial::visitMarked(CHRINodeRequest *hriNodeRequest)
{
    for (int i = 0; i < 20; i++) {
        int valid = m_tripSegment[i].isValid();
        if (valid) {
            valid = m_tripSegment[i].isVisible();
            if (valid)
                m_tripSegment[i].v2(hriNodeRequest);
        }
    }
}

int hasChanges2(CHRINodeSpecialData *hriNodeSpecialData)
{
    int result = 0;
    int result2;
    for (int i = 0; i < 37; i++) {
        CRouteContainer *routeContainer = hriNodeSpecialData->m_routeContainer[i];
        if (routeContainer->hasChanges())
            result = 1;
        result2 = result;
    }
    return result2;
}

CRoute *findRoute2(CHRINodeSpecialData2 *hriNodeSpecialData2, CRouteSegment *routeSegment)
{
    CRoute *result;
    for (int i = 0; i < 37; i++) {
        CRouteContainer *routeContainer = hriNodeSpecialData2->m_routeContainer[i];
        result = routeContainer->findRoute(*routeSegment);
        if (result)
            return result;
    }
    return result;
}
