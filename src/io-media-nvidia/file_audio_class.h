#ifndef FILE_AUDIO_CLASS_H
#define FILE_AUDIO_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_callback_class.h"
#include "cd_dvd_handle_qnx_class.h"
#include "av_sync_callback_class.h"

struct CFileAudio : INvmFileAudio, private INvRefCountImpl, private CMediaAudio::ICallback, private CDemux::ICallback, private INvAvSync::ICallback {
    virtual void MediaAddref() __asm__("FUN_080ceee0");
    virtual void WmadecRelease() __asm__("FUN_080cef20");
    virtual ~CFileAudio();
    virtual void AudioOpen() __asm__("FUN_080cc7c0");
    virtual void AudioClose() __asm__("FUN_080ccbe0");
    virtual void SetConf() __asm__("FUN_080ccda0");
    virtual void AudioConfigure() __asm__("FUN_080ccee0");
    virtual void GetInfo() __asm__("FUN_080cd400");
    virtual void PlayStart() __asm__("FUN_080cd5e0");
    virtual void PlayStop() __asm__("FUN_080cd840");
    virtual void SetSpeed() __asm__("FUN_080cda00");
    virtual void SetPosition() __asm__("FUN_080ce340");
    virtual void NvcapTime() __asm__("FUN_080ce980");
    virtual void NvcapF3() __asm__("FUN_080ce9a0");
    virtual void NvcapFlush() __asm__("FUN_080ce9c0");
    virtual void NvcapZero() __asm__("FUN_080ceae0");
    virtual void NvcapWrite() __asm__("FUN_080ceb00");
    virtual void NvcapNop() __asm__("FUN_080ceca0");
    virtual void NvcapStop() __asm__("FUN_080cecc0");
    virtual void NvcapF3b() __asm__("FUN_080ced00");
    virtual void NvcapF2() __asm__("FUN_080ced20");
};

#endif
