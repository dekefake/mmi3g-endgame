/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/event */
/* asmtree-syms: _ZN9CMmeBaseAC2Ei=0x083eb05c _ZN8CHBEventC2Ev=0x08075b40 _ZN9CMmeEventC1Ei=0x083e3394 _ZN11CMmeMemberBC1Ei=0x083e30c8 _ZN9CHBStringC1Ei=0x08078b38 _ZN9CMmeBaseCC2Ei=0x08c7bf4c _ZN6CHBJobC2Ev=0x08c78038 _ZTV21CGQdbJobSetLocaleData=0x094ffb58 _ZN21CGQdbJobSetLocaleDataC1Eii=0x083e99f4 _ZTV15CQdbBackupEvent=0x09500034 _ZN15CQdbBackupEventC1Eii=0x083ea698 _ZTV20CMmeEventMessageBase=0x094f87d0 _ZN20CMmeEventMessageBaseC1Ei=0x083d43c4 _ZTV33CMmeGlobalPollWorkerInternalEvent=0x094fde50 _ZN33CMmeGlobalPollWorkerInternalEventC1Ei=0x083e3e18 _ZTV16CQdbVersionEvent=0x094ff1d4 _ZN16CQdbVersionEventC1Eii=0x083e8518 _ZTV10CUdFileMap=0x09637e8c _ZN10CUdFileMapC1Eii=0x087f2ad0 _ZTV5K3f2c=0x0971cc04 _ZN5K3f2cC1Ei=0x089c3f2c */
#pragma interface

#include "CHBEvent.h"

class CMmeBaseA {
public:
    CMmeBaseA(int a0);
    virtual ~CMmeBaseA();
};

class CMmeEvent {
public:
    CMmeEvent(int a0);
    char m_0;
};

class CMmeMemberB {
public:
    CMmeMemberB(int a0);
    char m_0;
};

class CHBString {
public:
    CHBString(int a0);
    char m_0;
};

class CMmeBaseC {
public:
    CMmeBaseC(int a0);
    virtual ~CMmeBaseC();
};

class CHBJob {
public:
    CHBJob();
    virtual ~CHBJob();
};

class CGQdbJobSetLocaleData : public CMmeBaseA {
public:
    CGQdbJobSetLocaleData(int b, int c);
    virtual ~CGQdbJobSetLocaleData();
    char m_pad4[4];
    int m_8;
};

class CQdbBackupEvent : public CMmeBaseA {
public:
    CQdbBackupEvent(int b, int c);
    virtual ~CQdbBackupEvent();
    char m_pad4[4];
    int m_8;
};

class CMmeEventMessageBase : public CHBEvent {
public:
    CMmeEventMessageBase(int b);
    virtual ~CMmeEventMessageBase();
    char m_pad20[4];
    CMmeEvent m_24;
};

class CMmeGlobalPollWorkerInternalEvent : public CHBEvent {
public:
    CMmeGlobalPollWorkerInternalEvent(int b);
    virtual ~CMmeGlobalPollWorkerInternalEvent();
    char m_pad20[4];
    CMmeMemberB m_24;
};

class CQdbVersionEvent : public CMmeBaseA {
public:
    CQdbVersionEvent(int b, int c);
    virtual ~CQdbVersionEvent();
    char m_pad4[4];
    CHBString m_8;
};

class CUdFileMap : public CMmeBaseC {
public:
    CUdFileMap(int b, int c);
    virtual ~CUdFileMap();
    char m_pad4[40];
    CHBString m_44;
};

class K3f2c : public CHBJob {
public:
    K3f2c(int b);
    virtual ~K3f2c();
    char m_pad4[32];
    CHBString m_36;
};

CGQdbJobSetLocaleData::CGQdbJobSetLocaleData(int b, int c)
    : CMmeBaseA(c)
{
    m_8 = b;
}

CQdbBackupEvent::CQdbBackupEvent(int b, int c)
    : CMmeBaseA(c)
{
    m_8 = b;
}

CMmeEventMessageBase::CMmeEventMessageBase(int b)
    : m_24(b)
{
}

CMmeGlobalPollWorkerInternalEvent::CMmeGlobalPollWorkerInternalEvent(int b)
    : m_24(b)
{
}

CQdbVersionEvent::CQdbVersionEvent(int b, int c)
    : CMmeBaseA(c)
    , m_8(b)
{
}

CUdFileMap::CUdFileMap(int b, int c)
    : CMmeBaseC(c)
    , m_44(b)
{
}

K3f2c::K3f2c(int b)
    : m_36(b)
{
}
