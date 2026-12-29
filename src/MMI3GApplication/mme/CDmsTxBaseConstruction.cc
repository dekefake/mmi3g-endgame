/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV10CDmsTxBase=0x095f9654 _ZN14CDmsTxBaseBaseC2Ev=0x087936a0 _ZN10CDmsTxBaseC2Ei=0x0879371c _ZN14CDmsTxBaseBaseD2Ev=0x087936d0 _ZN10CDmsTxBaseD2Ev=0x08793744 _ZTV15CPDSyncRatingTr=0x09625704 _ZN15CPDSyncRatingTrD1Ev=0x08793814 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPMediaTrackInfoCopyD1Ev=0x08793954 */
#include "CHBString.h"

#pragma interface

class CDmsTxBaseBase {
public:
    CDmsTxBaseBase();
    virtual ~CDmsTxBaseBase();
};

class CDmsTxBase : public CDmsTxBaseBase {
public:
    CDmsTxBase(int value);
    virtual ~CDmsTxBase();

    int m_4[3];
    int m_16;
};

class CPDSyncRatingTr : public CDmsTxBaseBase {
public:
    virtual ~CPDSyncRatingTr();
};

class CPMediaTrackInfoCopy {
public:
    ~CPMediaTrackInfoCopy();

    int m_0[2];
    CHBString m_8;
    int m_12;
    CHBString m_16;
    int m_20[4];
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
};

CDmsTxBase::CDmsTxBase(int value)
{
    m_16 = 0;
}

CDmsTxBase::~CDmsTxBase()
{
}

CPDSyncRatingTr::~CPDSyncRatingTr()
{
}

CPMediaTrackInfoCopy::~CPMediaTrackInfoCopy()
{
}
