/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CLaneSetDataC1Ev=0x082bc648 _ZN12CSpeechStateC1Ev=0x082bb8e4 _ZN28CLaneSetObject2BaseMember696C1Ev=0x082e9dbc _ZN15CLaneSetObject3C1Ev=0x082be0d4 _ZN15IManeuverScreenC2Ev=0x082bc770 _ZN16CManeuverOptionsC1Ev=0x082a4ed8 _ZN19CLaneSetObject2BaseC1Ev=0x082be154 _ZN21CSpeechRequestObject4C1EP6SData3i=0x082bb678 _ZN6SData8C2Ev=0x082bb608 _ZTV19CLaneSetObject2Base=0x09466cf4 _ZTV21CSpeechRequestObject4=0x094668a0 */
#pragma interface

class SData3;
class SData6;
class SData2;
class SData11;
class SData7;
class SData;

class SData8 {
public:
    SData8();
    ~SData8();
    virtual void vf00();
};

class CSpeechState {
public:
    CSpeechState();
    ~CSpeechState();

    char m_data0[48];
};

class CSpeechRequestObject4 : public SData8 {
public:
    CSpeechRequestObject4(SData3 *object, int value);

    SData3 *m_4;
    CSpeechState m_8;
    int m_56;
    int m_60;
};

class SData3 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08(CSpeechRequestObject4 *);
};

class CLaneSetData {
public:
    CLaneSetData();

    SData6 *m_0;
    int m_4;
};

class SData6 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual int vf08();
};

class CManeuverSlotMember696 {
public:
    void reset() __asm__("FUN_082e9dd2");

    char m_data[4];
};

class SData9 {
public:
    void update2() __asm__("FUN_082bdae4");

    char m_data0[688];
};

class CManeuverSlot {
public:
    int clear4() __asm__("FUN_082bdafc");

    char m_unused0[4];
    SData9 m_4;
    short m_692;
    char m_unused694[2];
    CManeuverSlotMember696 m_696;
};

class IManeuverScreen {
public:
    IManeuverScreen();
    ~IManeuverScreen();
    virtual void vf00();
};

class CLaneSetObject3 {
public:
    CLaneSetObject3();
    ~CLaneSetObject3();

    char m_data0[688];
};

class CLaneSetObject2BaseMember696 {
public:
    CLaneSetObject2BaseMember696();
    ~CLaneSetObject2BaseMember696();

    char m_data0[12];
};

class CManeuverOptions {
public:
    CManeuverOptions();
    ~CManeuverOptions();

    char m_data[4];
};

class CLaneSetObject2Base : public IManeuverScreen {
public:
    CLaneSetObject2Base();

    CLaneSetObject3 m_4;
    short m_692;
    char m_unused694[2];
    CLaneSetObject2BaseMember696 m_696;
    CManeuverOptions m_708;
};

class SData10 {
public:
    char m_data0[52];
};

class SData4 {
public:
    char m_unused0[8];
    SData10 m_8;
    int m_60;
};

class CWayResult {
public:
    void clear() __asm__("FUN_082e6d48");

    char m_data0[28];
};

class CWayMeasure {
public:
    int clear2() __asm__("FUN_082bbb82");

    char m_data[4];
};

class SData5 {
public:
    char m_unused0[1008];
    CWayResult m_1008;
    CWayMeasure m_1036;
};

class CRGRPE {
public:
    int tmcReadDelays(SData11 *) __asm__("FUN_082bbca8");

    char m_data0[12];
};

class SData11 {
public:
    char m_data[4];
};

class SData12 {
public:
    char m_unused0[92];
    CRGRPE m_92;
    SData11 m_104;
};

class CJobSemaphore {
public:
    int post() __asm__("FUN_08e85ad8");
};

extern signed char g_value __asm__("d_09cb86a4");
extern int g_value2 __asm__("d_09a32e94");
extern const char s_init[] __asm__("s_09464c58");
extern SData2 g_data __asm__("d_09cb852c");
extern const char s_read[] __asm__("s_09464c7c");
extern int g_value3 __asm__("d_09cb8ed4");
extern CJobSemaphore g_jobSemaphore __asm__("d_09cb88a4");
extern SData7 g_data2 __asm__("d_09cb7b44");
extern const char s_cRGRPEstateS[] __asm__("s_09466a6c");
extern SData g_data3 __asm__("d_09cb96c4");
extern const char s_cRGWgtIZManeuverDescriptor[] __asm__("s_09466dd8");

void get_dbm_status(const char *) __asm__("FUN_082b6768");
SData2 *defaultStatus() __asm__("FUN_082b6ab8");
SData2 *databaseInfo() __asm__("FUN_082b6b80");
int calleeNav_4(int value, int value2, int value3, int value4) __asm__("FUN_082b95cc");
int update(int) __asm__("FUN_082b817c");
int runNavigation(int) __asm__("FUN_082ba4f8");
int runNavigation2() __asm__("FUN_082ba940");
void forceCalculation(SData10 *) __asm__("FUN_082bb932");
void forceCalculation2(SData4 *object) __asm__("FUN_082bb760");
int clear3(SData5 *object) __asm__("FUN_082bbe00");
int calcOldWay(SData12 *listener) __asm__("FUN_082bbeb0");
SData6 *idleState(CLaneSetData *) __asm__("FUN_082e98e0");
int rgTrace(SData7 *, const char *, int) __asm__("FUN_08e832b0");
int navStaticStrAssign255(SData *, const char *) __asm__("FUN_082bcf14");
int navStaticStrAssign2552() __asm__("FUN_082be20c");

SData2 *defaultStatus()
{
    g_value = 0;
    g_value2 = -1;
    get_dbm_status(s_init);
    return &g_data;
}

SData2 *databaseInfo()
{
    get_dbm_status(s_read);
    return &g_data;
}

int calleeNav_4(int value, int value2, int value3, int value4)
{
    g_value3 = value;
    return g_jobSemaphore.post();
}

int runNavigation2()
{
    update(0);
    return runNavigation(update(0));
}

CSpeechRequestObject4::CSpeechRequestObject4(SData3 *object, int value)
    : m_4(object), m_56(value), m_60(0)
{
    m_4->vf08(this);
}

void forceCalculation2(SData4 *object)
{
    forceCalculation(&object->m_8);
    object->m_60 = 0;
}

int clear3(SData5 *object)
{
    object->m_1008.clear();
    return object->m_1036.clear2();
}

int calcOldWay(SData12 *listener)
{
    return listener->m_92.tmcReadDelays(&listener->m_104);
}

CLaneSetData::CLaneSetData()
    : m_4(0)
{
    SData6 *data = idleState(this);
    m_0 = data;
    rgTrace(&g_data2, s_cRGRPEstateS, data->vf08());
}

int CManeuverSlot::clear4()
{
    m_696.reset();
    m_4.update2();
    m_692 = 0;
    return 692;
}

CLaneSetObject2Base::CLaneSetObject2Base()
    : m_692(0)
{
}

int navStaticStrAssign2552()
{
    return navStaticStrAssign255(&g_data3, s_cRGWgtIZManeuverDescriptor);
}
