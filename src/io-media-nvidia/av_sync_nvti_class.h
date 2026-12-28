#ifndef AV_SYNC_NVTI_CLASS_H
#define AV_SYNC_NVTI_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "av_sync_callback_class.h"

struct CNvAvSyncNVTI : CNvAvSyncBase {
    virtual ~CNvAvSyncNVTI();
    virtual void SrcNow() __asm__("FUN_081790e0");
    virtual void Process() __asm__("FUN_08179a80");
    virtual void BaseFlush() __asm__("FUN_081799c0");
    virtual void SetRate() __asm__("FUN_08179780");
    virtual void BaseRate() __asm__("FUN_08179940");
    virtual void SrcAttach() __asm__("FUN_08179ac0");
    virtual void SrcB() __asm__("FUN_08179dc0");
    virtual void SrcC() __asm__("FUN_08179e40");
    virtual void SrcD() __asm__("FUN_08179ea0");
    virtual void Virtual43() __asm__("FUN_08179f20");
    virtual void RateProbe() __asm__("FUN_08178f40");
};

#endif
