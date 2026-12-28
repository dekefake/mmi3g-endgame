#ifndef AV_SYNC_CLASS_H
#define AV_SYNC_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_class.h"

struct INvAvSync : INvRefCount {
    struct IReferenceClock;
    struct ICallback;
    struct IEventPtm;
    virtual ~INvAvSync();
    virtual void Attach() = 0;
    virtual void SrcNow() = 0;
    virtual void ClockTime() = 0;
    virtual void Virtual7() = 0;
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
    virtual void Post10() = 0;
    virtual void Post11() = 0;
    virtual void Post14() = 0;
    virtual void Post12() = 0;
    virtual void Post13() = 0;
};

#endif
