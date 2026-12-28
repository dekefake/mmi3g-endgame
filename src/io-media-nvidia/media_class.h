#ifndef MEDIA_CLASS_H
#define MEDIA_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "thread_class.h"
#include "av_sync_callback_class.h"
#include "queue_callback_class.h"

struct CMedia : private CNvThread, private INvAvSync::ICallback, private CNvQueue<INvmBuffer*, 1u>::ICallback {
    virtual ~CMedia();
    virtual void SrcProcess() __asm__("FUN_080e1300");
    virtual void Process() __asm__("FUN_080e12e0");
    virtual void AdecUnsupported() __asm__("FUN_080e1140");
    virtual void VidClose() __asm__("FUN_080e1180");
    virtual void VidStop() __asm__("FUN_080e11c0");
    virtual void VsPost3() __asm__("FUN_080e1200");
    virtual void VsCall5() __asm__("FUN_080e1240");
    virtual void VsCall6() __asm__("FUN_080e1260");
    virtual void AqPut() __asm__("FUN_080e1280");
    virtual void TimeConfig() = 0;
    virtual void ExtF2() = 0;
    virtual void ExtF3() = 0;
    virtual void AdecNop() = 0;
    virtual void Open() __asm__("FUN_080e1ac0");
    virtual void Close() __asm__("FUN_080e1ae0");
    virtual void Start() __asm__("FUN_080e1b00");
    virtual void Stop() __asm__("FUN_080e1b20");
    virtual void Virtual30() __asm__("FUN_080e1b40");
    virtual void FqPoll() __asm__("FUN_080e1b60");
    virtual void SetRate() __asm__("FUN_080e16a0");
    virtual void VsNop() __asm__("FUN_080e16e0");
    virtual void VsCall23() __asm__("FUN_080e1700");
    int data[30];
};

#endif
