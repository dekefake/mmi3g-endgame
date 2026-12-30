/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

#pragma interface

class CSNCNavStatusControlProxyData {
public:
    CSNCNavStatusControlProxyData &operator=(CSNCNavStatusControlProxyData &navStatusControlProxyData) __asm__("FUN_081cc19c");

    int m_pad[2];
    signed char m_flag;
    signed char m_flag2;
    short m_value;
    CHBString m_string;
};

class CNavLocation {
public:
    CNavLocation &operator=(CNavLocation &) __asm__("FUN_081b03bc");

    int m_pad[5];
};

class CRouteEstimateData : public CNavLocation {
public:
    CRouteEstimateData &operator=(CRouteEstimateData &routeEstimateData) __asm__("FUN_081d2b58");

    signed char m_flag;
};

class CGrmReorderJob {
public:
    int isFinished() __asm__("FUN_08203058");
};

class SScoutResult {
public:
    int isFinished() __asm__("FUN_0820a0b2");
};

class CGrmMostMsgListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3();
};

class CPoiOnRouteEngine {
public:
    static void isFinished(int, CGrmReorderJob *grmReorderJob) __asm__("FUN_0821bd30");
};

class CMapRouteDisplayInfoEngine {
public:
    static void isFinished(int, CGrmReorderJob *grmReorderJob) __asm__("FUN_0821ce7c");
};

class CManeuverListEngine {
public:
    static void isFinished(int, CGrmReorderJob *grmReorderJob) __asm__("FUN_0821f288");
};

class CRouteListEngine {
public:
    static void isFinished(int, CGrmReorderJob *grmReorderJob) __asm__("FUN_08223398");
};

int navSleep2(int) __asm__("FUN_08e880d8");
void isFinished(int, CGrmReorderJob *grmReorderJob) __asm__("FUN_0820de68");
void navSleep(int, CGrmMostMsgListener *grmMostMsgListener) __asm__("FUN_0821a3e8");
void isFinished2(int, SScoutResult *scoutResult) __asm__("FUN_0821e1f0");

CSNCNavStatusControlProxyData &CSNCNavStatusControlProxyData::operator=(CSNCNavStatusControlProxyData &navStatusControlProxyData)
{
    m_flag = navStatusControlProxyData.m_flag;
    m_flag2 = navStatusControlProxyData.m_flag2;
    m_value = navStatusControlProxyData.m_value;
    m_string = navStatusControlProxyData.m_string;
    return *this;
}

CRouteEstimateData &CRouteEstimateData::operator=(CRouteEstimateData &routeEstimateData)
{
    if (&routeEstimateData != this) {
        CNavLocation::operator=(routeEstimateData);
        m_flag = routeEstimateData.m_flag;
    }
    return *this;
}

void isFinished(int, CGrmReorderJob *grmReorderJob)
{
    while (!grmReorderJob->isFinished())
        navSleep2(10);
}

void navSleep(int, CGrmMostMsgListener *grmMostMsgListener)
{
    while (!grmMostMsgListener->v3())
        navSleep2(10);
}

void CPoiOnRouteEngine::isFinished(int, CGrmReorderJob *grmReorderJob)
{
    while (!grmReorderJob->isFinished())
        navSleep2(10);
}

void CMapRouteDisplayInfoEngine::isFinished(int, CGrmReorderJob *grmReorderJob)
{
    while (!grmReorderJob->isFinished())
        navSleep2(10);
}

void isFinished2(int, SScoutResult *scoutResult)
{
    while (!scoutResult->isFinished())
        navSleep2(10);
}

void CManeuverListEngine::isFinished(int, CGrmReorderJob *grmReorderJob)
{
    while (!grmReorderJob->isFinished())
        navSleep2(10);
}

void CRouteListEngine::isFinished(int, CGrmReorderJob *grmReorderJob)
{
    while (!grmReorderJob->isFinished())
        navSleep2(10);
}
