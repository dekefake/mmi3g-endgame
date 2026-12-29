/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CTmcSegmentC1Ev=0x08267438 _ZN14CCdmTraceEntryC1Ei=0x082691f8 _ZTV14CCdmTraceEntry=0x0943028c memset=0x0804b7cc */
#pragma interface

class SData;
class SData3;

class CTmcRouteTable {
public:
    int doHasRoom() __asm__("FUN_08266870");
    int pendingCount() __asm__("FUN_08266890");

    char m_unused0[12];
    int m_12;
};

class CTmcSegment {
public:
    CTmcSegment();

    int m_0;
    char m_4[64];
};

class SData2 {
public:
    char m_data[4];
};

class CTmcTableLoader {
public:
    void reset() __asm__("FUN_08267554");

    int m_0;
    int m_4;
    int m_8;
    SData2 m_12;
};

class CCdmTraceEntry {
public:
    CCdmTraceEntry(int value);
    virtual void vf00();
    int update(int) __asm__("FUN_082691b8");
};

class CTmcSiriusDriver {
public:
    void receptionState(SData3 *message) __asm__("FUN_082692ec");

    char m_unused0[16];
    int m_16;
};

class CTmcRdsDriver {
public:
    int clearReport() __asm__("FUN_0826aee4");

    char m_unused0[254];
    signed char m_254;
    char m_unused255[5];
    char m_260[20];
};

class SData4 {
public:
    int m_0;
    char m_4[64];
};

class SData5 {
public:
    int m_0;
};

class CTmcTextDecoder {
public:
    void readMetric(SData5 *) __asm__("FUN_0826849c");

    int m_0;
    char m_unused4[4];
};

class CTmcTextDecoder2 {
public:
    void initLanguage() __asm__("FUN_082684d0");

    CTmcTextDecoder m_0;
    SData5 m_8;
};

class SData3 {
public:
    char m_unused0[8];
    int m_8;
};

extern SData g_data __asm__("d_09c90940");
extern const char s_sHMAFBDECInitSystemS[] __asm__("s_094300bc");
extern const char s_sDARSSDTPRxStateD[] __asm__("s_094302ac");

extern "C" {
void *memset(void *dst, int value, unsigned size);
}

int initPriorityList(SData2 *) __asm__("FUN_08eaa338");
void clearPairs(SData4 *list) __asm__("FUN_0826783c");
int metricName(CTmcTextDecoder2 *, int) __asm__("FUN_08268470");
int rgTrace(SData *, const char *, int) __asm__("FUN_08e832b0");
void tmcInitialiseTuner(CTmcTextDecoder2 *tuner, int queue) __asm__("FUN_08268534");

int CTmcRouteTable::pendingCount()
{
    int value = m_12;
    return value + doHasRoom();
}

CTmcSegment::CTmcSegment()
    : m_0(-1)
{
    memset(m_4, 0, 64);
}

void CTmcTableLoader::reset()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    initPriorityList(&m_12);
}

void clearPairs(SData4 *list)
{
    list->m_0 = 0;
    memset(list->m_4, 0, 64);
}

void tmcInitialiseTuner(CTmcTextDecoder2 *tuner, int queue)
{
    tuner->m_8.m_0 = 1;
    tuner->m_0.m_0 = queue;
    tuner->m_0.readMetric(&tuner->m_8);
    tuner->initLanguage();
    rgTrace(&g_data, s_sHMAFBDECInitSystemS, metricName(tuner, tuner->m_8.m_0));
}

CCdmTraceEntry::CCdmTraceEntry(int value)
{
    update(value);
}

void CTmcSiriusDriver::receptionState(SData3 *message)
{
    int value = message->m_8;
    m_16 = value;
    rgTrace(&g_data, s_sDARSSDTPRxStateD, value);
}

int CTmcRdsDriver::clearReport()
{
    memset(m_260, 0, 20);
    m_254 = -1;
    return 254;
}
