#ifndef NVM_DVD_EVENT_CLASS_H
#define NVM_DVD_EVENT_CLASS_H
#pragma interface

#include "class_scopes.h"

struct NvmDvd::IEvent {
    virtual void CmdStart() __asm__("FUN_0812bb80");
    virtual void CmdEnd() __asm__("FUN_0812bba0");
    virtual void OnIgnored() __asm__("FUN_0812bbc0");
    virtual void NavError() __asm__("FUN_0812bbe0");
    virtual void OnDomain() __asm__("FUN_0812bc00");
    virtual void OnUop() __asm__("FUN_0812bc20");
    virtual void Virtual6() __asm__("FUN_0812bc40");
    virtual void OnTitles() __asm__("FUN_0812bc60");
    virtual void OnTitle() __asm__("FUN_0812bc80");
    virtual void OnChapter() __asm__("FUN_0812bca0");
    virtual void OnTime() __asm__("FUN_0812bcc0");
    virtual void Virtual11() __asm__("FUN_0812bce0");
    virtual void OnVideo() __asm__("FUN_0812bd00");
    virtual void OnAngle() __asm__("FUN_0812bd20");
    virtual void OnAudio() __asm__("FUN_0812bd40");
    virtual void SubPicture() __asm__("FUN_0812bd60");
    virtual void OnButton() __asm__("FUN_0812bd80");
    virtual void Virtual17() __asm__("FUN_0812bda0");
    virtual void Virtual18() __asm__("FUN_0812bdc0");
    virtual void Virtual19() __asm__("FUN_0812bde0");
    virtual void ParentalCheck() __asm__("FUN_0812be00");
    virtual void Virtual21() __asm__("FUN_0812be20");
    virtual void Virtual22() __asm__("FUN_0812be40");
    virtual void Virtual23() __asm__("FUN_0812be60");
    virtual void Virtual24() __asm__("FUN_0812be80");
    virtual void SetLang() __asm__("FUN_0812bea0");
    virtual void StreamLang() __asm__("FUN_0812bec0");
    virtual void TitleAttr() __asm__("FUN_0812bee0");
    virtual void Virtual28() __asm__("FUN_0812bf00");
    virtual void Virtual29() __asm__("FUN_0812bf20");
    virtual void Virtual30() __asm__("FUN_0812bf40");
    virtual ~IEvent();
};

#endif
