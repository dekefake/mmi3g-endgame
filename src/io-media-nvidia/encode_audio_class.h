#ifndef ENCODE_AUDIO_CLASS_H
#define ENCODE_AUDIO_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "encode_audio_source_callback_class.h"
#include "cd_dvd_handle_qnx_class.h"

struct CEncodeAudio : INvmEncodeAudio, private INvRefCountImpl, private CEncodeAudioSource::ICallback {
    virtual void MediaAddref() __asm__("FUN_080cfc80");
    virtual void WmadecRelease() __asm__("FUN_080cfcc0");
    virtual ~CEncodeAudio();
    virtual void NvctlOpen() __asm__("FUN_080cf5c0");
    virtual void NvctlClose() __asm__("FUN_080cf600");
    virtual void NvctlFlush() __asm__("FUN_080cf640");
    virtual void NvctlStart() __asm__("FUN_080cf660");
    virtual void NvctlStop() __asm__("FUN_080cf6a0");
    virtual void NvctlF3() __asm__("FUN_080cf6c0");
    virtual void NvctlF2() __asm__("FUN_080cf6e0");
    virtual void NvctlF4() __asm__("FUN_080cf700");
};

#endif
