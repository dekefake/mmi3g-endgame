/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV9CHBObject=0x093d514c _ZN9CHBObjectC2Ev=0x08075388 _ZTV13CHBByteReader=0x0985a07c _ZN13CHBByteReaderC1EPv=0x08df0cd0 */
#pragma interface

extern char g_appConfigBlock[] __asm__("d_09a61798");
extern char g_appTableA[] __asm__("d_09a309d8");
extern char g_appTableB[] __asm__("d_09a30df8");
extern char g_appTableC[] __asm__("d_09a30dfc");
extern const void *g_serviceNames __asm__("d_09a31260");
extern int g_serviceNameCount __asm__("d_09a3125c");
extern const void *g_mandatoryServices __asm__("d_09a31258");
extern int g_mandatoryServiceCount __asm__("d_09a31254");
extern void *g_hbGlobalVtableSlot __asm__("d_09a6b1ac");
extern char g_hbGlobalVtable[] __asm__("d_093d4948");
extern char g_hbStaticData[] __asm__("d_09a3127c");
extern short g_hbTraceChannelFlag __asm__("d_09a313ac");
extern int g_hbCounterA __asm__("d_09c8c1a4");
extern int g_hbTimerA __asm__("d_09c8c1ac");
extern int g_hbTimerB __asm__("d_09c8c174");
extern int g_hbTimerC __asm__("d_09c8c178");
extern int g_hbTimerD __asm__("d_09c89290");
extern int g_hbCounterB __asm__("d_09c8cce4");
extern int g_hbCounterC __asm__("d_09c8c2e0");

void hbDefaultCallbackA() __asm__("FUN_0807561c");
void hbDefaultCallbackB() __asm__("FUN_0807562a");

void *hbGetAppConfigBlock() __asm__("FUN_0804d84c");
void *hbGetAppTableA(int *count) __asm__("FUN_0804d874");
void *hbGetAppTableB(int *count) __asm__("FUN_0804d890");
void *hbGetAppTableC(int *count) __asm__("FUN_0804d8a8");
void hbSetServiceNames(const void *names, int count) __asm__("FUN_08064214");
void hbSetMandatoryServices(const void *names, int count) __asm__("FUN_08064234");
void hbInitGlobalHandler() __asm__("FUN_0806d5a0");
void hbSetTraceChannelFlag(void *self, short flag) __asm__("FUN_0807c6f8");
void hbClearTraceChannelFlag() __asm__("FUN_0807c7a8");
void hbIncrementCounterA() __asm__("FUN_0824ad00");
void hbResetTimers() __asm__("FUN_0824b06c");
void hbResetCounters() __asm__("FUN_0824d7d0");

struct CHBStaticHandle {
    void init() __asm__("FUN_08075c94");
    int m_0;
    char *m_data;
};

class CHBObject {
public:
    CHBObject();
    virtual ~CHBObject();

    void (*m_cbA)();
    void (*m_cbB)();
    int m_12;
    int m_16;
};

class CHBByteReader {
public:
    CHBByteReader(void *data);
    virtual ~CHBByteReader();

    void *m_data;
    int m_pos;
};

void *hbGetAppConfigBlock()
{
    return g_appConfigBlock;
}

void *hbGetAppTableA(int *count)
{
    *count = 264;
    return g_appTableA;
}

void *hbGetAppTableB(int *count)
{
    *count = 1;
    return g_appTableB;
}

void *hbGetAppTableC(int *count)
{
    *count = 264;
    return g_appTableC;
}

void hbSetServiceNames(const void *names, int count)
{
    g_serviceNames = names;
    g_serviceNameCount = count;
}

void hbSetMandatoryServices(const void *names, int count)
{
    g_mandatoryServices = names;
    g_mandatoryServiceCount = count;
}

void hbInitGlobalHandler()
{
    g_hbGlobalVtableSlot = g_hbGlobalVtable;
}

CHBObject::CHBObject()
    : m_cbA(hbDefaultCallbackA)
    , m_cbB(hbDefaultCallbackB)
    , m_12(0)
    , m_16(0)
{
}

void CHBStaticHandle::init()
{
    m_0 = 0;
    m_data = g_hbStaticData;
}

void hbSetTraceChannelFlag(void *self, short flag)
{
    g_hbTraceChannelFlag = flag;
}

void hbClearTraceChannelFlag()
{
    g_hbTraceChannelFlag = 0;
}

void hbIncrementCounterA()
{
    ++g_hbCounterA;
}

void hbResetTimers()
{
    g_hbTimerA = 0;
    g_hbTimerB = 0;
    g_hbTimerC = 250;
    g_hbTimerD = 250;
}

void hbResetCounters()
{
    g_hbCounterB = 0;
    g_hbCounterC = 0;
}

CHBByteReader::CHBByteReader(void *data)
    : m_data(data)
    , m_pos(0)
{
}
