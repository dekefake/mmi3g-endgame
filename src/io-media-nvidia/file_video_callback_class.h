#ifndef FILE_VIDEO_CALLBACK_CLASS_H
#define FILE_VIDEO_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "health_monitor_class.h"
#include "cdda_class2.h"
#include "demux_callback_class.h"

struct INvHealthMonitor::INvHealthCallback {
    virtual void NvSuspend() = 0;
    virtual void NvResume() = 0;
};

struct INvmCdda::ICallback {
    virtual ~ICallback();
    virtual void TrackPtm() __asm__("FUN_08063ad8");
    virtual void OnError() __asm__("FUN_08063ae8");
    virtual void DevStop() __asm__("FUN_08063af4");
};

struct INvmFileAudio::ICallback {
    virtual ~ICallback();
    virtual void OnPtm() __asm__("FUN_08063b58");
    virtual void OnError() __asm__("FUN_08063b66");
    virtual void OnEnd() __asm__("FUN_08063b72");
    virtual void OnEos() __asm__("FUN_08063b7c");
    virtual void DevStop() __asm__("FUN_08063b86");
};

struct CNvDriveReadErrNotify {
    struct INvDriveReadErrNotifyCallback;
};

struct CNvDriveReadErrNotify::INvDriveReadErrNotifyCallback {
    virtual void PrintRate() = 0;
    virtual ~INvDriveReadErrNotifyCallback();
};

struct INvmFileVideo {
    struct ICallback;
};

struct INvmFileVideo::ICallback {
    virtual ~ICallback();
    virtual void OnPtm() __asm__("FUN_08063c40");
    virtual void OnError() __asm__("FUN_08063c4e");
    virtual void DevStop() __asm__("FUN_08063c5a");
    virtual void OnEnd() __asm__("FUN_08063c64");
    virtual void Virtual6() __asm__("FUN_0806337c");
};

#endif
