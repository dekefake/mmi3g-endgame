#ifndef AV_SYNC_CALLBACK_CLASS_H
#define AV_SYNC_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "av_sync_class.h"
#include "cd_dvd_handle_qnx_class.h"
#include "thread_class.h"
#include "worker_thread_class.h"

struct INvAvSync::ICallback {
    virtual ~ICallback();
    virtual void SetRate() __asm__("FUN_080b4360");
    virtual void NvcapF2() __asm__("FUN_080b4380");
};

struct CNvAvSyncBase : INvAvSync, INvRefCountImpl, private CNvThread {
    struct CReferenceClock;
    virtual void MediaAddref() __asm__("FUN_080b4560");
    virtual void WmadecRelease() __asm__("FUN_080b45a0");
    virtual ~CNvAvSyncBase();
    virtual void Attach() __asm__("FUN_080b24c0");
    virtual void SrcNow() __asm__("FUN_080b2600");
    virtual void ClockTime() __asm__("FUN_080b26e0");
    virtual void Virtual7() __asm__("FUN_080b2820");
    virtual void Virtual8() __asm__("FUN_080b2940");
    virtual void Virtual9() __asm__("FUN_080b29a0");
    virtual void Virtual10() __asm__("FUN_080b2ae0");
    virtual void Virtual11() __asm__("FUN_080b2b00");
    virtual void Virtual12() __asm__("FUN_080b2b20");
    virtual void Virtual13() __asm__("FUN_080b2b60");
    virtual void Virtual14() __asm__("FUN_080b2ba0");
    virtual void Virtual15() __asm__("FUN_080b2bc0");
    virtual void Virtual16() __asm__("FUN_080b2c00");
    virtual void Virtual17() __asm__("FUN_080b2c40");
    virtual void Virtual18() __asm__("FUN_080b2c60");
    virtual void Virtual19() __asm__("FUN_080b2c80");
    virtual void Virtual20() __asm__("FUN_080b2ca0");
    virtual void Post10() __asm__("FUN_080b43a0");
    virtual void Post11() __asm__("FUN_080b43c0");
    virtual void Post14() __asm__("FUN_080b43e0");
    virtual void Post12() __asm__("FUN_080b4400");
    virtual void Post13() __asm__("FUN_080b4420");
    virtual void Virtual1026() __asm__("FUN_080b2cc0");
    virtual void SrcProcess() __asm__("FUN_080b2d20");
    virtual void Process() __asm__("FUN_080b2d00");
    virtual void BaseFlush() __asm__("FUN_080b3560");
    virtual void Virtual30() __asm__("FUN_080b3680");
    virtual void SetRate() __asm__("FUN_080b36c0");
    virtual void BaseRate() __asm__("FUN_080b3840");
    virtual void Virtual33() __asm__("FUN_080b3860");
    virtual void Virtual34() __asm__("FUN_080b3aa0");
    virtual void Virtual35() __asm__("FUN_080b3d40");
    virtual void Virtual36() __asm__("FUN_080b3f60");
    virtual void AddListener() __asm__("FUN_080b4200");
    virtual void RemoveListener() __asm__("FUN_080b4260");
    virtual void SrcAttach() __asm__("FUN_080b4440");
    virtual void SrcB() __asm__("FUN_080b4460");
    virtual void SrcC() __asm__("FUN_080b4480");
    virtual void SrcD() __asm__("FUN_080b44a0");
    virtual void Virtual43() __asm__("FUN_080b44c0");
    virtual void DispatchA() __asm__("FUN_080b42a0");
    virtual void DispatchB() __asm__("FUN_080b4300");
};

struct CNvAvSyncBase::CReferenceClock : INvAvSync::IReferenceClock {
    virtual ~CReferenceClock();
    virtual void TimeScaled() __asm__("FUN_080b0a80");
};

#endif
