/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN7CSmsJobC2EiiiiP18CSmsDeviceListener=0x0896e960 _ZN7CIdListC1ERKS_=0x0831b288 _ZN7CIdListC1Ei=0x080728b0 _ZN10CSmsObjectC1ERKS_=0x08963c50 _ZTV13CSmsDeleteJob=0x096ef52c _ZTV11CSmsSendJob=0x096ef680 _ZTV12CSmsStoreJob=0x096ef74c _ZN13CSmsDeleteJobC1EiP18CSmsDeviceListenerRK7CIdListRKi=0x0896d574 _ZN11CSmsSendJobC1EiP18CSmsDeviceListenerRK10CSmsObjectRKii=0x0896d784 _ZN12CSmsStoreJobC1EiP18CSmsDeviceListenerRK10CSmsObjectRKi=0x0896da84 */
#include "CSmsJob.h"

extern const CHBTraceInfo traceDeleteJob __asm__("d_09d05b74");
extern const CHBTraceInfo traceSendJob __asm__("d_09d05b98");
extern const CHBTraceInfo traceStoreJob __asm__("d_09d05bbc");

CSmsDeleteJob::CSmsDeleteJob(int request, CSmsDeviceListener *listener, const CIdList &objects, const int &storage)
    : CSmsJob(request, SMS_JOB_DELETE, 1, 1, listener), m_objects(objects), m_deleted(objects.count()),
      m_storage(storage)
{
    CHBTrace trace(&traceDeleteJob);
}

CSmsSendJob::CSmsSendJob(int request, CSmsDeviceListener *listener, const CSmsObject &object, const int &store,
                         int result)
    : CSmsJob(request, SMS_JOB_SEND, 1, 1, listener), m_store(store), m_object(object), m_mode(0)
{
    m_result[0] = result;
    m_result[1] = 0;
    CHBTrace trace(&traceSendJob);
}

CSmsStoreJob::CSmsStoreJob(int request, CSmsDeviceListener *listener, const CSmsObject &object, const int &store)
    : CSmsJob(request, SMS_JOB_STORE, 1, 1, listener), m_store(store), m_object(object), m_mode(0)
{
    CHBTrace trace(&traceStoreJob);
}
