/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CASWDLSvmDtcInfo=0x095c7680 _ZN12CASWDLStringC1Ev=0x08609ac0 _ZN16CASWDLSvmDtcInfoC1Ev=0x086c72a8 _ZTV20CASWDLEventProcessor=0x095c76bc _ZN20CASWDLEventProcessorC2Ev=0x086c76ac _ZN20CASWDLEventProcessorD2Ev=0x086c76c4 _ZTV11CSWProgress=0x095c76cc _ZN11CSWProgressD2Ev=0x086c7734 _ZTV12CSWSelection=0x095c7710 _ZN12CSWSelectionC2Ev=0x086c7780 _ZN12CSWSelectionD2Ev=0x086c7798 _ZTV16CASWDLClientBase=0x095c773c _ZN16CASWDLClientBaseC2Ev=0x086c77e4 _ZN16CASWDLClientBaseD2Ev=0x086c77fc _ZTV22CRBLogSoftwareDownload=0x095c77a8 _ZN26CRBLogSoftwareDownloadBaseC2Ev=0x086c78d8 _ZN22CRBLogSoftwareDownloadC2Ev=0x086c7848 _ZTV20CSwdlErrorFilterBase=0x095c78a4 _ZN20CSwdlErrorFilterBaseD2Ev=0x086c7960 _ZN12CASWDLStringC2Ev=0x08609ac0 _ZN21CASWDLSendDlModeEntryC1Ev=0x086c79cc */

#pragma interface

class CASWDLClientBase {
public:
    CASWDLClientBase();
    virtual ~CASWDLClientBase();
};

class CASWDLEventProcessor {
public:
    CASWDLEventProcessor();
    virtual ~CASWDLEventProcessor();
};

class CASWDLString {
public:
    CASWDLString();

    int m_0;
};

class CASWDLSendDlModeEntry : public CASWDLString {
public:
    CASWDLSendDlModeEntry();

    int m_4[2];
    int m_12;
    int m_16;
    int m_20;
};

class CASWDLSvmDtcInfo {
public:
    CASWDLSvmDtcInfo();
    virtual ~CASWDLSvmDtcInfo();

    CASWDLString m_4;
    int m_8[2];
    CASWDLString m_16;
    int m_20[2];
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

class CRBLogSoftwareDownloadBase {
public:
    CRBLogSoftwareDownloadBase();
    virtual ~CRBLogSoftwareDownloadBase();
};

class CRBLogSoftwareDownload : public CRBLogSoftwareDownloadBase {
public:
    CRBLogSoftwareDownload();
    virtual ~CRBLogSoftwareDownload();
};

class CSWProgress {
public:
    virtual ~CSWProgress();
};

class CSWSelection {
public:
    CSWSelection();
    virtual ~CSWSelection();
};

class CSwdlErrorFilterBase : public CASWDLEventProcessor {
public:
    virtual ~CSwdlErrorFilterBase();
};

CASWDLSvmDtcInfo::CASWDLSvmDtcInfo()
{
    m_28 = 0;
    m_32 = 0;
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
}

CASWDLEventProcessor::CASWDLEventProcessor()
{
}

CASWDLEventProcessor::~CASWDLEventProcessor()
{
}

CSWProgress::~CSWProgress()
{
}

CSWSelection::CSWSelection()
{
}

CSWSelection::~CSWSelection()
{
}

CASWDLClientBase::CASWDLClientBase()
{
}

CASWDLClientBase::~CASWDLClientBase()
{
}

CRBLogSoftwareDownload::CRBLogSoftwareDownload()
{
}

CSwdlErrorFilterBase::~CSwdlErrorFilterBase()
{
}

CASWDLSendDlModeEntry::CASWDLSendDlModeEntry()
{
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}
