/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CASWDLSvmDtcInfo=0x095c7680 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN16CASWDLSvmDtcInfoD1Ev=0x086c72e8 _ZN16CASWDLSvmDtcInfoD0Ev=0x086c7318 _ZdlPv=0x0807e414 _ZTV20CASWDLEventProcessor=0x095c76bc _ZN20CASWDLEventProcessorD1Ev=0x086c76dc _ZN20CASWDLEventProcessorD0Ev=0x086c76f4 _ZTV11CSWProgress=0x095c76cc _ZN11CSWProgressD1Ev=0x086c774c _ZN11CSWProgressD0Ev=0x086c7764 _ZTV12CSWSelection=0x095c7710 _ZN12CSWSelectionD1Ev=0x086c77b0 _ZN12CSWSelectionD0Ev=0x086c77c8 _ZTV16CASWDLClientBase=0x095c773c _ZN16CASWDLClientBaseD1Ev=0x086c7814 _ZN16CASWDLClientBaseD0Ev=0x086c782c _ZTV22CRBLogSoftwareDownload=0x095c77a8 _ZN18COnOffListenerBaseD2Ev=0x086c78f0 _ZN22CRBLogSoftwareDownloadD1Ev=0x086c788c _ZN22CRBLogSoftwareDownloadD0Ev=0x086c78ac _ZN22CRBLogSoftwareDownloadD2Ev=0x086c786c _ZTV18COnOffListenerBase=0x095c7894 _ZN18COnOffListenerBaseD1Ev=0x086c7908 _ZN18COnOffListenerBaseD0Ev=0x086c7920 _ZTV26CASWDLEventProcessorObject=0x095c78d4 _ZN30CASWDLEventProcessorObjectDataD1Ev=0x086c7a00 _ZN26CASWDLEventProcessorObjectD1Ev=0x086c7a58 _ZN26CASWDLEventProcessorObjectD0Ev=0x086c7a78 */

#pragma interface

class CASWDLClientBase {
public:
    virtual ~CASWDLClientBase();
};

class CASWDLEventProcessor {
public:
    virtual ~CASWDLEventProcessor();
};

class CASWDLEventProcessorObjectData {
public:
    ~CASWDLEventProcessorObjectData();

    int m_0;
};

class CASWDLEventProcessorObject {
public:
    virtual ~CASWDLEventProcessorObject();

    CASWDLEventProcessorObjectData m_4;
};

class CASWDLString {
public:
    ~CASWDLString();

    int m_0;
};

class CASWDLSvmDtcInfo {
public:
    virtual ~CASWDLSvmDtcInfo();

    CASWDLString m_4;
    int m_8[2];
    CASWDLString m_16;
};

class COnOffListenerBase {
public:
    virtual ~COnOffListenerBase();
};

class CRBLogSoftwareDownload : public COnOffListenerBase {
public:
    virtual ~CRBLogSoftwareDownload();
};

class CSWProgress {
public:
    virtual ~CSWProgress();
};

class CSWSelection {
public:
    virtual ~CSWSelection();
};

CASWDLSvmDtcInfo::~CASWDLSvmDtcInfo()
{
}

CASWDLEventProcessor::~CASWDLEventProcessor()
{
}

CSWProgress::~CSWProgress()
{
}

CSWSelection::~CSWSelection()
{
}

CASWDLClientBase::~CASWDLClientBase()
{
}

CRBLogSoftwareDownload::~CRBLogSoftwareDownload()
{
}

COnOffListenerBase::~COnOffListenerBase()
{
}

CASWDLEventProcessorObject::~CASWDLEventProcessorObject()
{
}
