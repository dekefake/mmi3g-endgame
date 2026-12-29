/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN7CGGRJobD2Ev=0x0931f7ec _ZN7CGGRJobD1Ev=0x0931f874 _ZN7CGGRJobD0Ev=0x0931f8fc _ZTV7CGGRJob=0x09a0dd44 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CHBSemaphore {
public:
    void post() __asm__("FUN_08080678");
};

class CGGRJob {
public:
    virtual ~CGGRJob();

    int m_value;
    int m_value2;
    int m_value3;
    int m_value4;
};

class CGGRJobData {
public:
    int m_pad[6];
    CHBSemaphore *m_semaphore;
};

extern const char sText[] __asm__("d_09a0decc");
extern CHBTraceInfo g_traceInfo __asm__("d_09d8a5c4");
extern const char sCGGRJobCpp[] __asm__("s_09a0de74");
extern const char sCGGRJobCGGRJobJOBNOTEXECUTED[] __asm__("s_09a0de80");
extern const char sERRORReturnedOccured[] __asm__("s_09a0dea8");

int hbPrintf(const char *, ...) __asm__("FUN_08048fc4");
void hbSyslog(int, int, const char *, ...) __asm__("FUN_08082e60");
void post(CGGRJobData *grJobData) __asm__("FUN_0931f664");

void post(CGGRJobData *grJobData)
{
    CHBTrace trace(&g_traceInfo);
    grJobData->m_semaphore->post();
}

CGGRJob::~CGGRJob()
{
    if (!m_value) {
        CHBString string;
        string.format(sERRORReturnedOccured, sCGGRJobCpp, 41, sCGGRJobCGGRJobJOBNOTEXECUTED);
        hbSyslog(0, 1, string.c_str());
        hbPrintf(sText, string.c_str());
    }
    m_value2 = 0;
    m_value3 = 0;
    m_value4 = 0;
}
