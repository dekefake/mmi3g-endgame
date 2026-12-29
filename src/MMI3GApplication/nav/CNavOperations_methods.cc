/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: SchedYield=0x08049f14 _ZN10CHbObject7D0Ev=0x0856d5b8 _ZN15CHbObject7Base0D2Ev=0x08da548c _ZN16CGMapTrafficAreaD1Ev=0x0811175c _ZN29CGMapTrafficControllerMemberAD1Ev=0x0856cc1c _ZTV10CHbObject7=0x09562bf0 _ZdlPv=0x0807e414 getpid=0x0804968c pthread_getspecific=0x080491a0 pthread_self=0x0804c3f0 */
#pragma interface

class CHRISegmentId;
class SData3;

class CHbObject7Base0 {
public:
    virtual ~CHbObject7Base0();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    char m_unused4[16];
};

class SData4 {
public:
    virtual void vf00();
    virtual void vf04();

    char m_unused4[12];
};

class SData5 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

class SData6 {
public:
    virtual void vf00();

    char m_unused4[84];
};

class CGMapTrafficControllerMemberA {
public:
    ~CGMapTrafficControllerMemberA();

    char m_data0[40];
};

class CGMapTrafficArea {
public:
    ~CGMapTrafficArea();

    char m_data[4];
};

class CHbObject7 : public CHbObject7Base0, public SData4, public SData5, public SData6 {
public:
    virtual ~CHbObject7();

    CGMapTrafficControllerMemberA m_128;
    CGMapTrafficArea m_168;
};

class CHRIGuidedTour {
public:
    void setGuidedTour(const CHRISegmentId &, int) __asm__("FUN_082159d8");

    char m_data[4];
};

class SData {
public:
    char m_unused0[64];
    int m_64;
    CHRIGuidedTour m_68;
};

class SData2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

class CHBMutex {
public:
    void lock() __asm__("FUN_0806b8b0");
    void unlock() __asm__("FUN_0806b908");
};

extern CHBMutex g_hBMutex __asm__("d_09d13174");
extern int g_value __asm__("d_09a5b724");
extern CHBMutex g_hBMutex2 __asm__("d_09d131f8");
extern SData3 g_data __asm__("d_09a5bbe4");
extern const char s_mediaRecognitionCannotBeCanceled[] __asm__("s_09878850");
extern const char s_dBDS[] __asm__("s_0988f8d8");
extern int g_value2 __asm__("d_09d2307c");

extern "C" {
int SchedYield();
int pthread_self();
int getpid();
bool pthread_getspecific(int);
}

CHRIGuidedTour *setGuidedTour2(SData *data, CHRISegmentId *hriSegmentId) __asm__("FUN_082153c0");
void setupRouteListTrace() __asm__("FUN_0822f540");
void initNavEngineSingleton_6() __asm__("FUN_08223314");
SData2 *routeListEngine() __asm__("FUN_08223008");
void setupRouteListTrace2() __asm__("FUN_0822f5f0");
bool xacGetAreaNames(int, int, int, int) __asm__("FUN_082802e0");
bool xacGetNodes(int chunk, int nodes) __asm__("FUN_0828066c");
int lockAreas() __asm__("FUN_08e87be4");
int unlockAreas() __asm__("FUN_08e87c04");
void yieldTask() __asm__("FUN_08e87c24");
int getSystemId() __asm__("FUN_08e87fc8");
int tmcProcessId() __asm__("FUN_08e87fdc");
bool getTaskId() __asm__("FUN_08e87ff0");
int hbFatal(int, int, int) __asm__("FUN_0807eea8");
void failAssertion(int condition, int file, int line) __asm__("FUN_08e882a8");
void resetAccessLock(int) __asm__("FUN_08e891d0");
int createAccessLock(int lock) __asm__("FUN_08e891f8");
int rgTrace(SData3 *, const char *, int) __asm__("FUN_08e832b0");
int rgTrace2(int value2, int value3, int value) __asm__("FUN_08e8ec4c");
void writeDumpText(const char *, int) __asm__("FUN_08eb7108");
void startDumpLine(int name) __asm__("FUN_08eb74b8");

CHRIGuidedTour *setGuidedTour2(SData *data, CHRISegmentId *hriSegmentId)
{
    data->m_68.setGuidedTour(*hriSegmentId, data->m_64);
    return &data->m_68;
}

void setupRouteListTrace2()
{
    setupRouteListTrace();
    initNavEngineSingleton_6();
    SData2 *data = routeListEngine();
    data->vf18();
}

bool xacGetNodes(int chunk, int nodes)
{
    return xacGetAreaNames(0, 262143, chunk, nodes);
}

CHbObject7::~CHbObject7()
{
}

int lockAreas()
{
    g_hBMutex.lock();
    return 0;
}

int unlockAreas()
{
    g_hBMutex.unlock();
    return 0;
}

void yieldTask()
{
    SchedYield();
}

int getSystemId()
{
    return pthread_self();
}

int tmcProcessId()
{
    return getpid();
}

bool getTaskId()
{
    return pthread_getspecific(g_value);
}

void failAssertion(int condition, int file, int line)
{
    hbFatal(line, file, condition);
}

int createAccessLock(int lock)
{
    g_hBMutex2.lock();
    resetAccessLock(lock);
    g_hBMutex2.unlock();
    return 0;
}

int rgTrace2(int value2, int value3, int value)
{
    return rgTrace(&g_data, s_mediaRecognitionCannotBeCanceled, value);
}

void startDumpLine(int name)
{
    writeDumpText(s_dBDS, name);
    g_value2 = 0;
}
