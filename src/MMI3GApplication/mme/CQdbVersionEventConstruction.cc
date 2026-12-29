/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CQdbVersionEvent=0x094ff1d4 _ZN9CQdbEventC2ERKS_=0x083eb074 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN16CQdbVersionEventC1ERKS_=0x083e85bc */
#include "CHBString.h"

#pragma interface

class CQdbEvent {
public:
    CQdbEvent(const CQdbEvent &other);
    virtual ~CQdbEvent();

    int m_4;
};

class CQdbVersionEvent : public CQdbEvent {
public:
    CQdbVersionEvent(const CQdbVersionEvent &other);
    virtual ~CQdbVersionEvent();

private:
    CHBString m_8;
};

CQdbVersionEvent::CQdbVersionEvent(const CQdbVersionEvent &other)
    : CQdbEvent(other), m_8(other.m_8)
{
}
