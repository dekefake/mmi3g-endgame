/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9SCrossArmC1Ev=0x0828b128 _ZN13CManeuverSignC1Ev=0x0828b198 _ZN10CRGIPDLockC1EP6CRGIPD=0x0829a450 _ZN10CRGIPDLockD1Ev=0x0829a46c _ZN15SPassedWaysBaseC2Ev=0x082c93e4 _ZN11SPassedWaysC1Ev=0x082c9408 _ZTV11SPassedWays=0x09468554 */
#pragma interface

class CRGIPD;
class SDisplayData;
class SManeuverRecord;
class SWindowListener;

class CTtiFormatter {
public:
    int isIntersection(int value) __asm__("FUN_0828a0c0");
};

class STtiAnswer {
public:
    int m_pad[7];
    int m_value;
    int m_pad2[9];
};

class CSensorChannel {
public:
    void setup(int, const char *, int, int, int, int, int, int) __asm__("FUN_08e833b0");
};

class CRouteTrace : public CSensorChannel {
public:
    void print(const char *, ...) __asm__("FUN_08e832b0");
};

class CRGTurnList {
public:
    void clear() __asm__("FUN_0828b182");
};

class CManeuverSign {
public:
    CManeuverSign();

    int m_pad[4];
    CRGTurnList m_rgTurnList;
};

class SCrossArm {
public:
    SCrossArm();

    int m_pad[4];
};

class CRGIPDLock {
public:
    CRGIPDLock(CRGIPD *);
    ~CRGIPDLock();

    int m_pad;
};

class CRGIPD {
public:
    int m_pad[4];
    int m_value;
    int m_pad2[24];
    int m_value2;
    int m_pad3[120];
    int m_value3;
};

class CManeuverJob {
public:
    CManeuverJob &operator=(CManeuverJob &maneuverJob) __asm__("FUN_0829da8c");

    int m_pad[49];
    int m_value;
};

class CRGSegInfo {
public:
    CRGSegInfo &operator=(CRGSegInfo &) __asm__("FUN_08296310");
};

class CNextStreet {
public:
    CNextStreet &operator=(CNextStreet &nextStreet) __asm__("FUN_0829db28");

    int m_value;
    CRGSegInfo m_rgSegInfo;
    int m_pad[63];
    signed char m_flag;
    signed char m_flag2;
    int m_value2;
};

class SWindow {
public:
    SWindowListener *m_windowListener;
    int m_value;
};

class SWindowListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(SWindow *);
};

class SPassedWaysBase {
public:
    SPassedWaysBase();
    virtual void v0();
};

class SPassedWays : public SPassedWaysBase {
public:
    SPassedWays();
};

class CManeuverCollectorData {
public:
    int m_pad[9];
    int m_value;
    int m_pad2[8];
    int m_value2;
    int m_pad3[59];
};

class CManeuverCollectorData2 {
public:
    int m_pad[3593];
    int m_value;
};

class CManeuverCollectorData3 {
public:
    int m_pad[3593];
    int m_value;
};

class CManeuverCollectorData4 {
public:
    int m_value;
    int m_value2;
    int m_value3;
};

class CManeuverCollectorData5 {
public:
    int m_pad[9];
    int m_value;
    int m_pad2[7];
    char m_fill3[2];
    short m_value2;
    int m_value3;
};

extern const char sZLF[] __asm__("d_09461cd8");
extern CManeuverCollectorData4 g_maneuverCollectorData4 __asm__("d_09cafd18");
extern CSensorChannel g_sensorChannel7 __asm__("d_09cb7b24");
extern CSensorChannel g_sensorChannel6 __asm__("d_09cb7b34");
extern CRouteTrace g_routeTrace __asm__("d_09cb7b44");
extern CSensorChannel g_sensorChannel5 __asm__("d_09cb7b54");
extern CSensorChannel g_sensorChannel4 __asm__("d_09cb7b64");
extern CSensorChannel g_sensorChannel3 __asm__("d_09cb7b74");
extern CSensorChannel g_sensorChannel2 __asm__("d_09cb7b84");
extern CSensorChannel g_sensorChannel __asm__("d_09cb7b94");
extern signed char g_value2 __asm__("d_09cb7ba4");
extern int g_value __asm__("d_09cb8914");
extern CManeuverCollectorData5 g_maneuverCollectorData5 __asm__("d_09cb8d9c");
extern const char sATTRIPDNotAvailable[] __asm__("s_0945ba24");
extern const char sCRGDataPoolClearDisplayData[] __asm__("s_09461258");

void *copyMemory3(void *, const void *, unsigned) __asm__("FUN_08049910");
void *hbMemset(void *, int, unsigned) __asm__("FUN_0804b7cc");
int querySegment(int, int, STtiAnswer *) __asm__("FUN_0829bd80");
int zfso_reset() __asm__("FUN_0829c4bc");
int handle(CManeuverJob *, CManeuverJob *) __asm__("FUN_0829da40");
void startSpeech() __asm__("FUN_082a4740");
void copySpeechDetails(const int &, SManeuverRecord *, SManeuverRecord *) __asm__("FUN_082a4a70");
SDisplayData *displayData() __asm__("FUN_082a7b24");
int assign(CManeuverCollectorData2 *, CManeuverCollectorData3 *) __asm__("FUN_082bec3c");
void handle2(SPassedWays *, const int &) __asm__("FUN_082c8bf0");
void clearDisplay(void *) __asm__("FUN_082d1df4");
int copyMemory(CRGIPD *rgipd, void *value) __asm__("FUN_0829a484");
int copyMemory2(CRGIPD *rgipd, void *value) __asm__("FUN_0829a4d4");
int resetElements() __asm__("FUN_0829c5c8");
void resetSpeech() __asm__("FUN_082a7b84");
void initTimers() __asm__("FUN_082acad0");
void clearWindow(SWindow &window) __asm__("FUN_082bc748");
CManeuverCollectorData2 *set(CManeuverCollectorData2 *maneuverCollectorData2, CManeuverCollectorData3 *maneuverCollectorData3) __asm__("FUN_082bec84");

int CTtiFormatter::isIntersection(int value)
{
    int result = 0;
    STtiAnswer ttiAnswer;
    if (!querySegment(value, 0, &ttiAnswer))
        result = (unsigned)((unsigned)ttiAnswer.m_value >> 16) >> 2 & 1;
    else
        g_routeTrace.print(sATTRIPDNotAvailable, this);
    return result;
}

CManeuverSign::CManeuverSign()
{
    SCrossArm crossArm;
    copyMemory3(this, &crossArm, 16);
    m_rgTurnList.clear();
}

int copyMemory(CRGIPD *rgipd, void *value)
{
    if (rgipd->m_value) {
        CRGIPDLock rgipdLock(rgipd);
        copyMemory3(value, &rgipd->m_value2, 484);
        return 1;
    }
    return 0;
}

int copyMemory2(CRGIPD *rgipd, void *value)
{
    if (rgipd->m_value) {
        CRGIPDLock rgipdLock(rgipd);
        copyMemory3(value, &rgipd->m_value3, 92);
        return 1;
    }
    return 0;
}

int resetElements()
{
    zfso_reset();
    g_maneuverCollectorData4.m_value = 0;
    g_maneuverCollectorData4.m_value2 = 0;
    g_maneuverCollectorData4.m_value3 = 0;
    return 0;
}

CManeuverJob &CManeuverJob::operator=(CManeuverJob &maneuverJob)
{
    handle(this, &maneuverJob);
    m_value = maneuverJob.m_value;
    return *this;
}

CNextStreet &CNextStreet::operator=(CNextStreet &nextStreet)
{
    m_value = nextStreet.m_value;
    m_rgSegInfo = nextStreet.m_rgSegInfo;
    m_flag = nextStreet.m_flag;
    m_flag2 = nextStreet.m_flag2;
    copyMemory3(&m_value2, &nextStreet.m_value2, 9);
    return *this;
}

void resetSpeech()
{
    copySpeechDetails(g_value, 0, 0);
    g_routeTrace.print(sCRGDataPoolClearDisplayData);
    clearDisplay(displayData());
    CManeuverCollectorData maneuverCollectorData;
    copyMemory3(&maneuverCollectorData, &g_maneuverCollectorData5, 312);
    hbMemset(&g_maneuverCollectorData5, 0, 312);
    g_maneuverCollectorData5.m_value = maneuverCollectorData.m_value;
    g_maneuverCollectorData5.m_value3 = maneuverCollectorData.m_value2;
    g_maneuverCollectorData5.m_value2 = -1;
    startSpeech();
}

void initTimers()
{
    g_sensorChannel.setup(2, sZLF, 1, 1, 1, 0, 1, 0);
    g_sensorChannel2.setup(2, sZLF, 1, 1, 1, 0, 2, 0);
    g_sensorChannel3.setup(2, sZLF, 1, 1, 1, 0, 3, 0);
    g_sensorChannel4.setup(2, sZLF, 1, 1, 1, 0, 4, 0);
    g_sensorChannel5.setup(2, sZLF, 1, 1, 1, 0, 5, 0);
    g_routeTrace.setup(2, sZLF, 1, 1, 0, 0, 0, 0);
    g_sensorChannel6.setup(2, sZLF, 1, 2, 0, 0, 0, 0);
    g_sensorChannel7.setup(2, sZLF, 1, 3, 0, 0, 0, 0);
    g_value2 = 0;
}

void clearWindow(SWindow &window)
{
    SWindowListener *result;
    do {
        result = window.m_windowListener;
        window.m_value = 0;
        result->v3(&window);
    } while (!!window.m_value);
}

CManeuverCollectorData2 *set(CManeuverCollectorData2 *maneuverCollectorData2, CManeuverCollectorData3 *maneuverCollectorData3)
{
    assign(maneuverCollectorData2, maneuverCollectorData3);
    maneuverCollectorData2->m_value = maneuverCollectorData3->m_value;
    return maneuverCollectorData2;
}

SPassedWays::SPassedWays()
{
    int value = 0;
    handle2(this, value);
}
