#ifndef MEDIA_SUB_PICTURE_CALLBACK_CLASS_H
#define MEDIA_SUB_PICTURE_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "av_sync_class.h"
#include "media_sub_picture_class.h"

struct INvAvSync::IEventPtm {
    virtual ~IEventPtm();
    virtual void Virtual2() = 0;
};

struct INvDvdNavHal {
    struct ICallback;
    virtual ~INvDvdNavHal();
    virtual void Virtual2() = 0;
    virtual void Virtual3() = 0;
    virtual void Virtual4() = 0;
    virtual void Virtual5() = 0;
    virtual void Virtual6() = 0;
    virtual void FoReady() = 0;
    virtual void Virtual8() = 0;
    virtual void Virtual9() = 0;
    virtual void Virtual10() = 0;
    virtual void Virtual11() = 0;
    virtual void Virtual12() = 0;
    virtual void Virtual13() = 0;
    virtual void Virtual14() = 0;
    virtual void Virtual15() = 0;
    virtual void Virtual16() = 0;
    virtual void Virtual17() = 0;
    virtual void Virtual18() = 0;
    virtual void Virtual19() = 0;
    virtual void Virtual20() = 0;
    virtual void Virtual21() = 0;
    virtual void OwnerCall9() = 0;
    virtual void OwnerCall10() = 0;
    virtual void Virtual24() = 0;
    virtual void Virtual25() = 0;
    virtual void Virtual26() = 0;
    virtual void Virtual27() = 0;
    virtual void Virtual28() = 0;
    virtual void Virtual29() = 0;
    virtual void Virtual30() = 0;
    virtual void PutTimed() = 0;
    virtual void PutB() = 0;
    virtual void PutC() = 0;
    virtual void Virtual34() = 0;
    virtual void Virtual35() = 0;
    virtual void Virtual36() = 0;
    virtual void Virtual37() = 0;
    virtual void Virtual38() = 0;
    virtual void Virtual39() = 0;
    virtual void Virtual40() = 0;
    virtual void Virtual41() = 0;
    virtual void OwnerCall16() = 0;
};

struct IFile {
    virtual ~IFile();
    virtual void EvInit() = 0;
    virtual void EvDestroy() = 0;
    virtual void EvAttach() = 0;
    virtual void EvStart() = 0;
    virtual void EvSeek() = 0;
    virtual void EvTell() = 0;
    virtual void EvDur() = 0;
    virtual void FqAttach() __asm__("FUN_0818c5e0");
    virtual void FqStop() __asm__("FUN_0818c600");
    virtual void EvRead() = 0;
    virtual void ReadAt() = 0;
    virtual void OpenB() = 0;
};

struct CMediaVideo {
    struct ICallback;
};

struct CMediaVideo::ICallback {
    virtual ~ICallback();
    virtual void Virtual2() = 0;
    virtual void Virtual3() = 0;
    virtual void Virtual4() = 0;
    virtual void Virtual5() = 0;
};

struct CMediaSubPicture::ICallback {
    virtual ~ICallback();
    virtual void Virtual2() = 0;
    virtual void Virtual3() = 0;
    virtual void Virtual4() = 0;
};

#endif
