/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CAddressbookJob=0x0968a464 _ZN18CAddressbookActionD2Ev=0x08879dc4 _ZN15CAddressbookJobD2Ev=0x0889094c _ZTV19CDatabaseStartupJob=0x0968d3e0 _ZN23CDatabaseStartupJobBaseC2Ev=0x08890920 _ZN19CDatabaseStartupJobC1EP23CProfileManagerPresCtrl=0x088909b8 _ZTV21CDownloadToProfileJob=0x0968d3fc _ZN21CDownloadToProfileJobC1EP23CProfileManagerPresCtrlRKj=0x088909dc _ZTV23CSelectActiveProfileJob=0x0968d434 _ZN23CSelectActiveProfileJobC1EP23CProfileManagerPresCtrlRKj=0x08890a30 _ZTV20CDownloadFinishedJob=0x0968d4f8 _ZN20CDownloadFinishedJobC1EP23CProfileManagerPresCtrlRKiS3_=0x08890b6c _ZTV22CDeviceDisconnectedJob=0x0968d514 _ZN22CDeviceDisconnectedJobC1EP23CProfileManagerPresCtrl=0x08890ba4 _ZTV23CSetMaximumCacheSizeJob=0x0968d5a0 _ZN23CSetMaximumCacheSizeJobC1EP23CProfileManagerPresCtrlRKj=0x08890c90 _ZN12CBthsIntListC1Ev=0x08073e7c _ZN12CProfileInfoC1Ev=0x08894b38 */
#include "CHBString.h"

#pragma interface

class CProfileManagerPresCtrl;

class CAddressbookAction {
public:
    virtual ~CAddressbookAction();
};

class CAddressbookJob : public CAddressbookAction {
public:
    virtual ~CAddressbookJob();
};

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CDatabaseStartupJobBase {
public:
    CDatabaseStartupJobBase();
    virtual ~CDatabaseStartupJobBase();
};

class CDatabaseStartupJob : public CDatabaseStartupJobBase {
public:
    CDatabaseStartupJob(CProfileManagerPresCtrl *profileManagerPresCtrl);
    virtual ~CDatabaseStartupJob();
};

class CDeviceDisconnectedJob : public CDatabaseStartupJobBase {
public:
    CDeviceDisconnectedJob(CProfileManagerPresCtrl *profileManagerPresCtrl);
    virtual ~CDeviceDisconnectedJob();
};

class CDownloadFinishedJob : public CDatabaseStartupJobBase {
public:
    CDownloadFinishedJob(CProfileManagerPresCtrl *profileManagerPresCtrl, const int &value1, const int &value2);
    virtual ~CDownloadFinishedJob();

    int m_4[2];
    int m_12;
    int m_16;
};

class CDownloadToProfileJob : public CDatabaseStartupJobBase {
public:
    CDownloadToProfileJob(CProfileManagerPresCtrl *profileManagerPresCtrl, const unsigned int &value);
    virtual ~CDownloadToProfileJob();

    int m_4[2];
    int m_12;
};

class CProfileInfo {
public:
    CProfileInfo();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CBthsIntList m_12;
};

class CSelectActiveProfileJob : public CDatabaseStartupJobBase {
public:
    CSelectActiveProfileJob(CProfileManagerPresCtrl *profileManagerPresCtrl, const unsigned int &value);
    virtual ~CSelectActiveProfileJob();

    int m_4[2];
    int m_12;
};

class CSetMaximumCacheSizeJob : public CDatabaseStartupJobBase {
public:
    CSetMaximumCacheSizeJob(CProfileManagerPresCtrl *profileManagerPresCtrl, const unsigned int &value);
    virtual ~CSetMaximumCacheSizeJob();

    int m_4[2];
    int m_12;
};

CAddressbookJob::~CAddressbookJob()
{
}

CDatabaseStartupJob::CDatabaseStartupJob(CProfileManagerPresCtrl *profileManagerPresCtrl)
{
}

CDownloadToProfileJob::CDownloadToProfileJob(CProfileManagerPresCtrl *profileManagerPresCtrl, const unsigned int &value)
{
    m_12 = value;
}

CSelectActiveProfileJob::CSelectActiveProfileJob(CProfileManagerPresCtrl *profileManagerPresCtrl, const unsigned int &value)
{
    m_12 = value;
}

CDownloadFinishedJob::CDownloadFinishedJob(CProfileManagerPresCtrl *profileManagerPresCtrl, const int &value1, const int &value2)
{
    m_12 = value1;
    m_16 = value2;
}

CDeviceDisconnectedJob::CDeviceDisconnectedJob(CProfileManagerPresCtrl *profileManagerPresCtrl)
{
}

CSetMaximumCacheSizeJob::CSetMaximumCacheSizeJob(CProfileManagerPresCtrl *profileManagerPresCtrl, const unsigned int &value)
{
    m_12 = value;
}

CProfileInfo::CProfileInfo()
{
}
