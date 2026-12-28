#ifndef CDDA_CLASS_H
#define CDDA_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cdda_class2.h"
#include "cd_dvd_handle_qnx_class.h"
#include "demux_callback_class.h"
#include "av_sync_callback_class.h"

struct CCdda : INvmCdda, private INvRefCountImpl, private CMediaAudio::ICallback, private CDemux::ICallback, private INvAvSync::ICallback {
    virtual void MediaAddref() __asm__("FUN_0810d9e0");
    virtual void WmadecRelease() __asm__("FUN_0810da20");
    virtual ~CCdda();
    virtual void Open() __asm__("FUN_0810a1c0");
    virtual void Uninit() __asm__("FUN_0810a820");
    virtual void SetConf() __asm__("FUN_0810aa00");
    virtual void Configure() __asm__("FUN_0810ab40");
    virtual void GetToc() __asm__("FUN_0810b320");
    virtual void Play() __asm__("FUN_0810b560");
    virtual void Close() __asm__("FUN_0810b8a0");
    virtual void CddaF11() __asm__("FUN_0810baa0");
    virtual void SetSpeed() __asm__("FUN_0810bb60");
    virtual void PlayTrack() __asm__("FUN_0810c560");
    virtual void SeekPos() __asm__("FUN_0810c700");
    virtual void SeekTime() __asm__("FUN_0810cb00");
    virtual void NvcapTime() __asm__("FUN_0810d3c0");
    virtual void NvcapF3() __asm__("FUN_0810d440");
    virtual void NvcapFlush() __asm__("FUN_0810d480");
    virtual void NvcapZero() __asm__("FUN_0810d4c0");
    virtual void NvcapWrite() __asm__("FUN_0810d4e0");
    virtual void NvcapNop() __asm__("FUN_0810d6e0");
    virtual void NvcapStop() __asm__("FUN_0810d700");
    virtual void NvcapF3b() __asm__("FUN_0810d740");
    virtual void NvcapF2() __asm__("FUN_0810d780");
};

#endif
