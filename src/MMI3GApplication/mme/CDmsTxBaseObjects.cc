/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV10CDmsTxBase=0x095f9654 _ZN14CDmsTxBaseBaseD2Ev=0x087936d0 _ZN10CDmsTxBaseD1Ev=0x08793764 _ZN10CDmsTxBaseD0Ev=0x08793784 _ZdlPv=0x0807e414 _ZTV15CPDSyncRatingTr=0x09625704 _ZN15CPDSyncRatingTrD0Ev=0x087cceb0 _ZTV17CPDSyncMetaInfoTr=0x096259a4 _ZN9CHBStringD1Ev=0x08077774 _ZN17CPDSyncMetaInfoTrD0Ev=0x087cf5a0 */
#include "CHBString.h"

#pragma interface

class CDmsTxBaseBase {
public:
    virtual ~CDmsTxBaseBase();
};

class CDmsTxBase : public CDmsTxBaseBase {
public:
    virtual ~CDmsTxBase();
};

class CPDSyncMetaInfoTr : public CDmsTxBaseBase {
public:
    virtual ~CPDSyncMetaInfoTr();

    int m_4[6];
    CHBString m_28;
};

class CPDSyncRatingTr : public CDmsTxBaseBase {
public:
    virtual ~CPDSyncRatingTr();
};

CDmsTxBase::~CDmsTxBase()
{
}

CPDSyncRatingTr::~CPDSyncRatingTr()
{
}

CPDSyncMetaInfoTr::~CPDSyncMetaInfoTr()
{
}
