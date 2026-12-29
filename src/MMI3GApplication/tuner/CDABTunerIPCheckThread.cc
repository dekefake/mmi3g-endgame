/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN22CDABTunerIPCheckThreadC1Ev=0x088bbbcc _ZN22CDABTunerIPCheckThreadD1Ev=0x088bbc28 _ZN22CDABTunerIPCheckThreadD0Ev=0x088bbc7c _ZN15CHBWorkerThreadC2Ev=0x08c781e8 _ZN15CHBWorkerThreadD2Ev=0x08c78280 _ZN13CDABFMQualityC1Ev=0x09077094 _ZN14CDABDABQualityC1Ev=0x09077118 _ZN11CDABMOTInfoC1Ev=0x09077154 _ZTV22CDABTunerIPCheckThread=0x096986e4 */
#include "CHBTrace.h"

#pragma interface

class CDABFMQuality;
class CHBTraceArg;

class CHBTraceCommand {
public:
    void getArg(CHBTraceArg &, const int &) __asm__("FUN_0807c07c");
};

class CDabClient {
public:
    void setUpdateMode(const int &) __asm__("FUN_0916a5f0");
};

class CDABMOTInfoDABList {
public:
    void clear() __asm__("FUN_088b6ec4");
};

class CDABMOTInfo {
public:
    CDABMOTInfo();

    int m_pad[12];
};

class CDABFMQualityList {
public:
    void resize(int, CDABFMQuality &) __asm__("FUN_088b8f38");
};

class CDABFMQualityDABList : public CDABFMQualityList {
public:
    void clear() __asm__("FUN_088b8fc0");
};

class CDABFMQuality {
public:
    CDABFMQuality();

    int m_pad[2];
};

class CDABDABQualityDABList {
public:
    void clear() __asm__("FUN_088b93a4");
};

class CDABDABQuality {
public:
    CDABDABQuality();

    int m_pad[3];
};

class CHBWorkerThread {
public:
    CHBWorkerThread();
    virtual ~CHBWorkerThread();

    int m_pad[10];
};

class CDABTunerIPCheckThread : public CHBWorkerThread {
public:
    CDABTunerIPCheckThread();
    virtual ~CDABTunerIPCheckThread();

    int m_value;
    int m_value2;
};

class CDABTunerPresCtrl {
public:
    static int callBackRequestSeekService() __asm__("FUN_088b1874");
};

extern CDabClient *g_dabClient __asm__("d_09a50254");
extern CHBTraceArg g_traceArg __asm__("d_09d004cc");
extern CHBTraceCommand g_traceCommand __asm__("d_09d004dc");
extern const CHBTraceInfo traceCallBackRequestSeekService __asm__("d_09d00550");
extern const CHBTraceInfo traceDestructor __asm__("d_09d00968");
extern const CHBTraceInfo traceConstructor __asm__("d_09d00974");
extern const char sCallBackRequestSeekServiceSeekServiceMode[] __asm__("s_096950c4");
extern const char sIPCheckThreadCreated[] __asm__("s_09698710");
extern const char sIPCheckThreadDestroyed[] __asm__("s_09698728");

int hasTunerProxy() __asm__("FUN_088b1754");
void resize(CDABMOTInfoDABList *, int, CDABMOTInfo *) __asm__("FUN_088b6e40");
void resize2(CDABDABQualityDABList *, int, CDABDABQuality *) __asm__("FUN_088b9328");

int CDABTunerPresCtrl::callBackRequestSeekService()
{
    CHBTrace trace(&traceCallBackRequestSeekService);
    int value = 0;
    g_traceCommand.getArg(g_traceArg, value);
    if (hasTunerProxy() == 1) {
        trace.info(sCallBackRequestSeekServiceSeekServiceMode, value);
        int result = value;
        g_dabClient->setUpdateMode(result);
    }
    return 0;
}

void CDABMOTInfoDABList::clear()
{
    CDABMOTInfo dabmotInfo;
    resize(this, 0, &dabmotInfo);
}

void CDABFMQualityDABList::clear()
{
    CDABFMQuality dabfmQuality;
    resize(0, dabfmQuality);
}

void CDABDABQualityDABList::clear()
{
    CDABDABQuality dabdabQuality;
    resize2(this, 0, &dabdabQuality);
}

CDABTunerIPCheckThread::CDABTunerIPCheckThread()
{
    m_value = 0;
    m_value2 = -1;
    CHBTrace trace(&traceConstructor);
    trace.info(sIPCheckThreadCreated);
}

CDABTunerIPCheckThread::~CDABTunerIPCheckThread()
{
    CHBTrace trace(&traceDestructor);
    trace.info(sIPCheckThreadDestroyed);
}
