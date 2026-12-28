#ifndef D_PLAYER_CLASS_H
#define D_PLAYER_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "encode_audio_callback_class.h"
#include "nvm_dvd_event_class.h"
#include "dvd_menu_notifier_dvd_menu_notifier_callback_class.h"
#include "file_video_callback_class.h"

struct DAudioEncoder : private INvmEncodeAudio::ICallback {
    virtual void Virtual0() __asm__("FUN_08077bb4");
    virtual void Virtual1() __asm__("FUN_08077ad0");
    virtual void OnError() __asm__("FUN_080645c0");
    virtual void OnBuffer() __asm__("FUN_08064a60");
    virtual void FileEnd() __asm__("FUN_08064e14");
    virtual void FileEnd5() __asm__("FUN_08064da0");
};

struct DPlayer : NvmDvd::IEvent, private INvDvdMenuNotifier::INvDvdMenuNotifierCallback, private CNvDriveReadErrNotify::INvDriveReadErrNotifyCallback {
    virtual void CmdStart() __asm__("FUN_080668bc");
    virtual void CmdEnd() __asm__("FUN_08066964");
    virtual void OnIgnored() __asm__("FUN_08066c88");
    virtual void NavError() __asm__("FUN_08066c94");
    virtual void OnDomain() __asm__("FUN_08067004");
    virtual void OnUop() __asm__("FUN_08067200");
    virtual void OnTitles() __asm__("FUN_08067438");
    virtual void OnTitle() __asm__("FUN_080674c8");
    virtual void OnChapter() __asm__("FUN_08067760");
    virtual void OnTime() __asm__("FUN_08067f60");
    virtual void OnVideo() __asm__("FUN_08065948");
    virtual void OnAngle() __asm__("FUN_08065b6c");
    virtual void OnAudio() __asm__("FUN_0806576c");
    virtual void SubPicture() __asm__("FUN_08068250");
    virtual void OnButton() __asm__("FUN_080683fc");
    virtual void ParentalCheck() __asm__("FUN_08064e98");
    virtual void SetLang() __asm__("FUN_080653ea");
    virtual void StreamLang() __asm__("FUN_080654a8");
    virtual void TitleAttr() __asm__("FUN_080655a0");
    virtual ~DPlayer();
    virtual void OnDisc() __asm__("FUN_0806738c");
    virtual void OnTerminate() __asm__("FUN_08068584");
    virtual void DvdMenu() __asm__("FUN_08067d58");
    virtual void PrintRate() __asm__("FUN_08067e7c");
};

#endif
