/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CRouteEstimatesC1Ev=0x081d2bc8 _ZN12SNavTripInfoD2Ev=0x081d2c54 */
#pragma interface

class CNavRouteFromGRMData;
class CRouteEstimates;
class SNavCoreMessage;

class CNavRouteFromGRM {
public:
    void readRP_DistanceTimeInfo(SNavCoreMessage *navCoreMessage) __asm__("FUN_081ec7cc");

    int m_pad[5];
    CNavRouteFromGRMData *m_navRouteFromGRMData;
};

class CNavHouseNumberRangeListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(CRouteEstimates *);
};

class CNavRouteFromGRMDataBase {
public:
    virtual void update();

    int m_pad[4];
};

class CNavRouteFromGRMData : public CNavRouteFromGRMDataBase, public CNavHouseNumberRangeListener {
public:
};

class SNavTripInfo {
public:
    ~SNavTripInfo();
};

class CRouteEstimates : public SNavTripInfo {
public:
    CRouteEstimates();

    short m_value;
    signed char m_flag;
    short m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    int m_value7;
    int m_value8;
};

class SNavCoreMessageData {
public:
    int m_pad[2];
    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
    int m_value5;
    int m_value6;
    int m_value7;
    int m_value8;
    int m_value9;
};

class SNavCoreMessage {
public:
    int m_pad[3];
    SNavCoreMessageData m_navCoreMessageData;
};

void CNavRouteFromGRM::readRP_DistanceTimeInfo(SNavCoreMessage *navCoreMessage)
{
    SNavCoreMessageData *navCoreMessageData = &navCoreMessage->m_navCoreMessageData;
    CRouteEstimates routeEstimates;
    routeEstimates.m_value = navCoreMessageData->m_value;
    routeEstimates.m_flag = navCoreMessageData->m_value2;
    routeEstimates.m_value2 = navCoreMessageData->m_value3;
    CNavRouteFromGRMData *navRouteFromGRMData = m_navRouteFromGRMData;
    routeEstimates.m_value3 = navCoreMessageData->m_value4;
    routeEstimates.m_value4 = navCoreMessageData->m_value5;
    routeEstimates.m_value5 = navCoreMessageData->m_value6;
    routeEstimates.m_value6 = navCoreMessageData->m_value7;
    routeEstimates.m_value7 = navCoreMessageData->m_value8;
    routeEstimates.m_value8 = navCoreMessageData->m_value9;
    navRouteFromGRMData->v6(&routeEstimates);
}
