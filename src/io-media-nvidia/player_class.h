#ifndef PLAYER_CLASS_H
#define PLAYER_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "encode_audio_callback_class.h"
#include "file_video_callback_class.h"

struct CAudioEncoder : private INvmEncodeAudio::ICallback {
    virtual void Virtual0() __asm__("FUN_08051e20");
    virtual void Virtual1() __asm__("FUN_08051f54");
    virtual void OnError() __asm__("FUN_08052418");
    virtual void OnBuffer() __asm__("FUN_080529bc");
    virtual void FileEnd() __asm__("FUN_08052d50");
    virtual void FileBegin() __asm__("FUN_08052cdc");
};

struct DspMon : private INvHealthMonitor::INvHealthCallback {
    virtual void NvSuspend() __asm__("FUN_08052f7c");
    virtual void NvResume() __asm__("FUN_08053074");
};

struct CPlayer : INvmFileAudio::ICallback, INvmFileVideo::ICallback, private CNvDriveReadErrNotify::INvDriveReadErrNotifyCallback, INvmCdda::ICallback {
    virtual ~CPlayer();
    virtual void OnPtm() __asm__("FUN_0805520c");
    virtual void OnError() __asm__("FUN_08055ef4");
    virtual void OnEnd() __asm__("FUN_080558ac");
    virtual void OnEos() __asm__("FUN_08055a8c");
    virtual void DevStop() __asm__("FUN_08055be0");
    virtual void TrackPtm() __asm__("FUN_08055290");
    virtual void FileClose() __asm__("FUN_08054824");
    virtual void PrintRate() __asm__("FUN_080548fc");
};

#endif
