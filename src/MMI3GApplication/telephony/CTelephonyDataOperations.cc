/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CSmsJobC1EiP11CSmsStorageiRKi=0x089724f4 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _Znwj=0x0807e738 .LC0=0x096f00a8 */
#include "CHBTrace.h"

class CDeviceSmsClient;
class CHBJob;
class CSmsDevice;
class CSmsJob;
class CSmsJobQueue;
class CSmsStorage;

class CDeviceSmsClient {
public:
    void deleteMessage(int message, const int &folder) __asm__("FUN_0896f208");

    int m_0[7];
    CSmsDevice *m_28;
};

class CHBJob {
public:
    int m_0[13];
};

class CSmsDevice {
public:
    CSmsStorage *storage() __asm__("FUN_08967a14");
    CSmsJobQueue *jobs() __asm__("FUN_08968034");
};

class CSmsJob : public CHBJob {
public:
    CSmsJob(int priority, CSmsStorage *storage, int message, const int &folder);
};

class CSmsJobQueue {
public:
    void add(CHBJob *const &job) __asm__("FUN_089799e8");
};

void *operator new(unsigned size) throw();

extern CHBTraceInfo traceCDeviceSmsClient __asm__("d_09d05cd0");

void CDeviceSmsClient::deleteMessage(int message, const int &folder)
{
    CHBTrace trace(&traceCDeviceSmsClient);
    trace.info("Incoming SMS. Storage:%d Index: %d", folder, message);
    CSmsJob *job = new CSmsJob(0, m_28->storage(), message, folder);
    m_28->jobs()->add(job);
}
