/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV27CASWDLDeviceDescriptionMost=0x095c8a4c _ZN31CASWDLDeviceDescriptionMostBaseC2Ev=0x086cb87c _ZN27CASWDLDeviceDescriptionMostC1ERKS_=0x086cb954 _ZTV18CASWDLHintDataBase=0x095c8a7c _ZN18CASWDLHintDataBaseD2Ev=0x086cc310 _ZTV22IASWDLDownloadTimeouts=0x095c8b18 _ZN22IASWDLDownloadTimeoutsC2Ev=0x086cc3ec _ZN22IASWDLDownloadTimeoutsD2Ev=0x086cc404 _ZTV20IASWDLDownloadUnlock=0x095c8b5c _ZN20IASWDLDownloadUnlockC2Ev=0x086cc450 _ZN20IASWDLDownloadUnlockD2Ev=0x086cc468 _ZTV24IASWDLDownloadProcessing=0x095c8b74 _ZN24IASWDLDownloadProcessingC2Ev=0x086cc4b4 _ZN24IASWDLDownloadProcessingD2Ev=0x086cc4cc _ZTV22IASWDLDownloadExtended=0x095c8bdc _ZN22IASWDLDownloadExtendedC2Ev=0x086cc518 _ZN22IASWDLDownloadExtendedD2Ev=0x086cc530 _ZTV20IASWDLDownloadStatus=0x095c8bfc _ZN20IASWDLDownloadStatusC2Ev=0x086cc57c _ZN20IASWDLDownloadStatusD2Ev=0x086cc594 _ZN11SSwdlItem64C1Ev=0x086cc6ac _ZTV17CSwdlStateManager=0x095c8c5c _ZN21CSwdlStateManagerDataD1Ev=0x086cc6f8 _ZN17CSwdlStateManagerD2Ev=0x086cc760 */

#pragma interface

class CASWDLDeviceDescriptionMostBase {
public:
    CASWDLDeviceDescriptionMostBase();
    virtual ~CASWDLDeviceDescriptionMostBase();
};

class CASWDLDeviceDescriptionMost : public CASWDLDeviceDescriptionMostBase {
public:
    CASWDLDeviceDescriptionMost(const CASWDLDeviceDescriptionMost &other);
    virtual ~CASWDLDeviceDescriptionMost();
};

class CASWDLHintDataBase {
public:
    virtual ~CASWDLHintDataBase();
};

class CSwdlStateManagerData {
public:
    ~CSwdlStateManagerData();

    int m_0;
};

class CSwdlStateManager {
public:
    virtual ~CSwdlStateManager();

    CSwdlStateManagerData m_4;
};

class IASWDLDownloadExtended {
public:
    IASWDLDownloadExtended();
    virtual ~IASWDLDownloadExtended();
};

class IASWDLDownloadProcessing {
public:
    IASWDLDownloadProcessing();
    virtual ~IASWDLDownloadProcessing();
};

class IASWDLDownloadStatus {
public:
    IASWDLDownloadStatus();
    virtual ~IASWDLDownloadStatus();
};

class IASWDLDownloadTimeouts {
public:
    IASWDLDownloadTimeouts();
    virtual ~IASWDLDownloadTimeouts();
};

class IASWDLDownloadUnlock {
public:
    IASWDLDownloadUnlock();
    virtual ~IASWDLDownloadUnlock();
};

class SSwdlItem64 {
public:
    SSwdlItem64();

    int m_0;
    int m_4;
};

CASWDLDeviceDescriptionMost::CASWDLDeviceDescriptionMost(const CASWDLDeviceDescriptionMost &other)
{
}

CASWDLHintDataBase::~CASWDLHintDataBase()
{
}

IASWDLDownloadTimeouts::IASWDLDownloadTimeouts()
{
}

IASWDLDownloadTimeouts::~IASWDLDownloadTimeouts()
{
}

IASWDLDownloadUnlock::IASWDLDownloadUnlock()
{
}

IASWDLDownloadUnlock::~IASWDLDownloadUnlock()
{
}

IASWDLDownloadProcessing::IASWDLDownloadProcessing()
{
}

IASWDLDownloadProcessing::~IASWDLDownloadProcessing()
{
}

IASWDLDownloadExtended::IASWDLDownloadExtended()
{
}

IASWDLDownloadExtended::~IASWDLDownloadExtended()
{
}

IASWDLDownloadStatus::IASWDLDownloadStatus()
{
}

IASWDLDownloadStatus::~IASWDLDownloadStatus()
{
}

SSwdlItem64::SSwdlItem64()
{
    m_0 = 0;
    m_4 = 0;
}

CSwdlStateManager::~CSwdlStateManager()
{
}
