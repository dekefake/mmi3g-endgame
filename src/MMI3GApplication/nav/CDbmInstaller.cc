/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CISPosTwidC1Eii=0x08ee22d8 */
class CReorderTripDefinition;
class SRouteWay;
class SScoutState;

class ScoutHandler {
public:
    ScoutHandler(const ScoutHandler &);
};

class SScoutParameters {
public:
};

class CDestinationTour : public SScoutParameters {
public:
};

class SScoutJob {
public:
};

class SScoutQueue : public SScoutJob {
public:
    int m_value;
    int m_pad;
    SScoutParameters m_scoutParameters;
    int m_pad2[20];
    int m_value2;
    CReorderTripDefinition *m_reorderTripDefinition;
};

class CISPosTwid {
public:
    CISPosTwid(int, int);
    CISPosTwid();
    CISPosTwid &operator=(const CISPosTwid &) __asm__("FUN_08ee60f0");

    int m_pad[2];
};

class CISPosPath {
public:
    void updateTwid() __asm__("FUN_08ee9e58");

    int m_pad[20];
    CISPosTwid m_isPosTwid;
};

extern SScoutQueue g_scoutQueue __asm__("d_09d22c1c");

void initScoutQueue(SScoutQueue *) __asm__("FUN_08eb0ff8");
int startScoutJob(SScoutJob *, SScoutQueue *) __asm__("FUN_08eb105c");
int prepareFullSpeechJob(SRouteWay *, SScoutParameters *, int, SRouteWay *, ScoutHandler *, SScoutState *) __asm__("FUN_08ebd08c");
int getCommonLayers(int, int, const short &, int) __asm__("FUN_08ebd9b8");
void setDatabaseEvent(int) __asm__("FUN_08ec0ad8");
void copyScoutParameters(SScoutParameters *, SScoutParameters *) __asm__("FUN_08ecb45c");
int handle(CISPosPath *) __asm__("FUN_08ee9e32");
int handle2(CISPosPath *) __asm__("FUN_08ee9e42");
int optimizeWay(SRouteWay *routeWay, int value, SRouteWay *routeWay2, ScoutHandler scoutHandler, SScoutState *scoutState) __asm__("FUN_08ebd14c");
int loadWay(SRouteWay *routeWay, SRouteWay *routeWay2, ScoutHandler scoutHandler, SScoutState *scoutState) __asm__("FUN_08ebd174");
int startTour(CDestinationTour *destinationTour, int value, CReorderTripDefinition *reorderTripDefinition) __asm__("FUN_08ebd328");
int areChunksComplete(int value, int value2, const short &value3, int value4, int value5) __asm__("FUN_08ebda78");

int optimizeWay(SRouteWay *routeWay, int value, SRouteWay *routeWay2, ScoutHandler scoutHandler, SScoutState *scoutState)
{
    return prepareFullSpeechJob(routeWay, 0, value, routeWay2, &scoutHandler, scoutState);
}

int loadWay(SRouteWay *routeWay, SRouteWay *routeWay2, ScoutHandler scoutHandler, SScoutState *scoutState)
{
    setDatabaseEvent(256);
    return prepareFullSpeechJob(routeWay, 0, 0, routeWay2, &scoutHandler, scoutState);
}

int startTour(CDestinationTour *destinationTour, int value, CReorderTripDefinition *reorderTripDefinition)
{
    SScoutQueue scoutQueue;
    initScoutQueue(&scoutQueue);
    scoutQueue.m_value2 = value;
    scoutQueue.m_reorderTripDefinition = reorderTripDefinition;
    scoutQueue.m_value = 62;
    copyScoutParameters(&scoutQueue.m_scoutParameters, destinationTour);
    return startScoutJob(&scoutQueue, &g_scoutQueue);
}

int areChunksComplete(int value, int value2, const short &value3, int value4, int value5)
{
    return !(value5 & ~getCommonLayers(value, value2, value3, value4));
}

void CISPosPath::updateTwid()
{
    m_isPosTwid = CISPosTwid(handle(this), handle2(this));
}
