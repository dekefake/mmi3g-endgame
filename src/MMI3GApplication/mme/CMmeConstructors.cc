/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CGMmeRipIfC1EP12CGMmeRipImpl=0x083df008 _ZN10CMmeIfBaseC2Ev=0x08464c2c _ZN11CDvdObject3C1Ev=0x085f1160 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN12CVideoLayoutC1Ev=0x08f76090 _ZN14CDTCPProcedureC1Ev=0x08409fb0 _ZN14CGMmeRipIfBaseC2Ev=0x0845ad40 _ZN14CMmeAttribute0C1Ev=0x083e4530 _ZN15CDvdObject3BaseC2Ev=0x08facff4 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN18CDTCPProcedureBaseC2Ev=0x0840cfac _ZN19CDriveLoaderMessageC1ERK16CDriveLoaderInfoRKi=0x083cfc08 _ZN21CSGMmePlaybackRequestC1Ev=0x08464284 _ZN29CMMEEjectHandlerEventReceiverC1Ev=0x087b203c _ZN6CHBJobC2Ev=0x08c78038 _ZN7CUsbJobC1Ei=0x089c3720 _ZTV10CGMmeRipIf=0x094fc48c _ZTV10CMmeIfBase=0x0951cfe4 _ZTV11CDvdObject3=0x0959a008 _ZTV14CDTCPProcedure=0x095077d0 _ZTV19CDriveLoaderMessage=0x094f79ec _ZTV29CMMEEjectHandlerEventReceiver=0x0960bec8 _ZTV7CUsbJob=0x0971cb00 memcpy=0x08049910 .LC0=0x0951d06c */
#include "CHBString.h"

#pragma interface

class CDTCPProcedure;
class CDTCPProcedureBase;
class CDriveLoaderInfo;
class CDriveLoaderMessage;
class CDvdObject3;
class CDvdObject3Base;
class CGMmeRipIf;
class CGMmeRipIfBase;
class CGMmeRipImpl;
class CHBEventReceiver;
class CHBJob;
class CHBStubBase;
class CMMEEjectHandlerEventReceiver;
class CMmeAttribute0;
class CMmeIfBase;
class CSGMmePlaybackRequest;
class CUsbJob;
class CVideoLayout;

class CDriveLoaderInfo {
public:
    int m_0[67];
};

class CDriveLoaderMessage {
public:
    virtual ~CDriveLoaderMessage();
    CDriveLoaderMessage(const CDriveLoaderInfo &driveLoaderInfo, const int &value);

    CDriveLoaderInfo m_4;
    int m_272;
};

class CGMmeRipIfBase {
public:
    CGMmeRipIfBase();
    virtual ~CGMmeRipIfBase();
};

class CGMmeRipIf : public CGMmeRipIfBase {
public:
    virtual ~CGMmeRipIf();
    CGMmeRipIf(CGMmeRipImpl *mmeRipImpl);

    int m_4[57];
    CGMmeRipImpl *m_232;
};

class CDTCPProcedureBase {
public:
    CDTCPProcedureBase();
    virtual ~CDTCPProcedureBase();
};

class CDTCPProcedure : public CDTCPProcedureBase {
public:
    virtual ~CDTCPProcedure();
    CDTCPProcedure();
};

class CVideoLayout {
public:
    CVideoLayout();
};

class CSGMmePlaybackRequest {
public:
    CSGMmePlaybackRequest();

    int m_0[11];
    CHBString m_44;
    int m_48[4];
    CHBString m_64;
    int m_68[12];
    CVideoLayout m_116;
    int m_120[9];
    CHBString m_156;
};

class CHBStubBase {
public:
    CHBStubBase(const char *, int);
    virtual ~CHBStubBase();
};

class CMmeAttribute0 {
public:
    CMmeAttribute0();
};

class CMmeIfBase : public CHBStubBase {
public:
    virtual ~CMmeIfBase();
    CMmeIfBase();

    int m_4[27];
    CMmeAttribute0 m_112;
    int m_116[9];
    CHBString m_152;
    int m_156;
    int m_160;
    int m_164;
    int m_168;
    int m_172;
    int m_176;
};

class CDvdObject3Base {
public:
    CDvdObject3Base();
    virtual ~CDvdObject3Base();
};

class CDvdObject3 : public CDvdObject3Base {
public:
    virtual ~CDvdObject3();
    CDvdObject3();
};

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CMMEEjectHandlerEventReceiver : public CHBEventReceiver {
public:
    virtual ~CMMEEjectHandlerEventReceiver();
    CMMEEjectHandlerEventReceiver();
};

class CHBJob {
public:
    CHBJob();
    virtual ~CHBJob();
};

class CUsbJob : public CHBJob {
public:
    virtual ~CUsbJob();
    CUsbJob(int value);

    int m_4[8];
    int m_36;
};

CDriveLoaderMessage::CDriveLoaderMessage(const CDriveLoaderInfo &driveLoaderInfo, const int &value)
{
    m_4 = driveLoaderInfo;
    m_272 = value;
}

CGMmeRipIf::CGMmeRipIf(CGMmeRipImpl *mmeRipImpl)
{
    m_232 = mmeRipImpl;
}

CDTCPProcedure::CDTCPProcedure()
{
}

CSGMmePlaybackRequest::CSGMmePlaybackRequest()
{
}

CMmeIfBase::CMmeIfBase()
    : CHBStubBase("SGMme", 26)
{
    m_160 = 0;
    m_164 = 0;
    m_168 = 0;
    m_172 = 0;
    m_176 = 0;
}

CDvdObject3::CDvdObject3()
{
}

CMMEEjectHandlerEventReceiver::CMMEEjectHandlerEventReceiver()
{
}

CUsbJob::CUsbJob(int value)
{
    m_36 = value;
}
