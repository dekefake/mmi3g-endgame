/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV10CHddMgrJob=0x09551e28 _ZN14CHddMgrJobDataD1Ev=0x0853ceb6 _ZN9CHBStringD1Ev=0x08077774 _ZN6CHBJobD2Ev=0x08c78064 _ZN10CHddMgrJobD1Ev=0x08533b54 _ZN10CHddMgrJobD0Ev=0x08533b94 _ZdlPv=0x0807e414 _ZTV22CHddMutexInternalEvent=0x09552d60 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN16CHBInternalEventD2Ev=0x08075b64 _ZN22CHddMutexInternalEventD1Ev=0x085356b0 _ZN22CHddMutexInternalEventD0Ev=0x085356e0 _ZN22CHddMutexInternalEventD2Ev=0x08534438 _ZTV22CHddMutexHddConstEvent=0x09552d7c _ZN16CHBHddConstEventD2Ev=0x085344a4 _ZN22CHddMutexHddConstEventD1Ev=0x085362dc _ZN22CHddMutexHddConstEventD0Ev=0x085362fc */
#include "CHBString.h"

#pragma interface

class CHBHddConstEvent {
public:
    virtual ~CHBHddConstEvent();
};

class CHBInternalEvent {
public:
    virtual ~CHBInternalEvent();

    int m_4[7];
};

class CHBJob {
public:
    virtual ~CHBJob();

    int m_4[11];
};

class CHddMgrJobData {
public:
    ~CHddMgrJobData();

    int m_0;
};

class CHddMgrJob : public CHBJob {
public:
    virtual ~CHddMgrJob();

    CHBString m_48;
    int m_52[2];
    int m_60;
    CHddMgrJobData m_64;
};

class CHddMutexHddConstEvent : public CHBHddConstEvent {
public:
    virtual ~CHddMutexHddConstEvent();
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CHddMutexInternalEvent : public CHBInternalEvent {
public:
    virtual ~CHddMutexInternalEvent();

    CMostPayload m_32;
};

CHddMgrJob::~CHddMgrJob()
{
    m_60 = 0;
}

CHddMutexInternalEvent::~CHddMutexInternalEvent()
{
}

CHddMutexHddConstEvent::~CHddMutexHddConstEvent()
{
}
