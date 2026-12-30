/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CPhoneJobOptionsC1Ev=0x084a85ac _ZN16CPhoneJobOptionsD1Ev=0x084aae90 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CPhoneJobC1Ev=0x084a8434 _Znwj=0x0807e738 .LC0=0x095305f0 */
#include "CHBTrace.h"

class CPhoneJob;
class CPhoneJobOptions;
class CPhoneJobQueue;
class CSGTelDevPhone;

class CPhoneJob {
public:
    CPhoneJob();

    int m_0;
    int m_4;
};

class CPhoneJobOptions {
public:
    CPhoneJobOptions();
    ~CPhoneJobOptions();

    int m_0[4];
};

class CPhoneJobQueue {
public:
    int add(int id, const int &type, int listener, const CPhoneJobOptions &options, CPhoneJob *job) __asm__("FUN_084b63c4");

    int m_0;
};

class CSGTelDevPhone {
public:
    void start(int id, int listener) __asm__("FUN_084aaec4");

    int m_0[117];
    CPhoneJobQueue m_468;
};

void *operator new(unsigned size) throw();

extern CHBTraceInfo traceCSGTelDevPhone __asm__("d_09cddca4");

void CSGTelDevPhone::start(int id, int listener)
{
    CHBTrace trace(&traceCSGTelDevPhone);
    trace.info("CSGTelDevPhone::requestPINActivation()");
    CPhoneJobOptions options;
    CPhoneJob *job = new CPhoneJob;
    job->m_4 = 0;
    m_468.add(id, 8, listener, options, job);
}
