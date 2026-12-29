/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV9CQdbEvent=0x095002bc _ZN9CQdbEventD2Ev=0x083eb090 _ZTV7CQdbJob=0x095002cc _ZN6CHBJobC2Ev=0x08c78038 _ZN8CGQdbApiC1ERK9CHBString=0x08f94574 _ZN7CQdbJobC2EP10CMmeConfigi=0x083eb0dc */
#include "CHBString.h"

#pragma interface

class CMmeConfig;

class CGQdbApi {
public:
    CGQdbApi(const CHBString &string);

    int m_0;
};

class CHBJob {
public:
    CHBJob();
    virtual ~CHBJob();

    int m_4[8];
};

class CQdbEvent {
public:
    virtual ~CQdbEvent();
};

class CQdbJob : public CHBJob {
public:
    CQdbJob(CMmeConfig *mmeConfig, int value);
    virtual ~CQdbJob();

    CGQdbApi m_36;
    int m_40[4];
    int m_56;
    CMmeConfig *m_60;
};

extern const CHBString emptyString __asm__("d_09a6b4c0");

CQdbEvent::~CQdbEvent()
{
}

CQdbJob::CQdbJob(CMmeConfig *mmeConfig, int value)
    : m_36(emptyString)
{
    m_56 = value;
    m_60 = mmeConfig;
}
