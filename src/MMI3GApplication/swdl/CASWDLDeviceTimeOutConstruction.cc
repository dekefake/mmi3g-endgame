/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CASWDLDeviceTimeOut=0x095c89dc _ZN17CSwdlFileLineListD1Ev=0x0860caa4 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN19CASWDLDeviceTimeOutD1Ev=0x086cb4a4 _ZN19CASWDLDeviceTimeOutD0Ev=0x086cb460 _ZdlPv=0x0807e414 _ZTV18CASWDLHintDataBase=0x095c8a7c _ZN18CASWDLHintDataBaseD1Ev=0x086cc328 _ZN18CASWDLHintDataBaseD0Ev=0x086cc340 _ZTV22IASWDLDownloadTimeouts=0x095c8b18 _ZN22IASWDLDownloadTimeoutsD1Ev=0x086cc41c _ZN22IASWDLDownloadTimeoutsD0Ev=0x086cc434 _ZTV20IASWDLDownloadUnlock=0x095c8b5c _ZN20IASWDLDownloadUnlockD1Ev=0x086cc480 _ZN20IASWDLDownloadUnlockD0Ev=0x086cc498 _ZTV24IASWDLDownloadProcessing=0x095c8b74 _ZN24IASWDLDownloadProcessingD1Ev=0x086cc4e4 _ZN24IASWDLDownloadProcessingD0Ev=0x086cc4fc _ZTV22IASWDLDownloadExtended=0x095c8bdc _ZN22IASWDLDownloadExtendedD1Ev=0x086cc548 _ZN22IASWDLDownloadExtendedD0Ev=0x086cc560 _ZTV20IASWDLDownloadStatus=0x095c8bfc _ZN20IASWDLDownloadStatusD1Ev=0x086cc5ac _ZN20IASWDLDownloadStatusD0Ev=0x086cc5c4 _ZTV17CSwdlStateManager=0x095c8c5c _ZN21CSwdlStateManagerDataD1Ev=0x086cc6f8 _ZN17CSwdlStateManagerD1Ev=0x086cc740 _ZN17CSwdlStateManagerD0Ev=0x086cc710 */

#pragma interface

class CSwdlFileLineList {
public:
    ~CSwdlFileLineList();

    int m_0;
};

class CASWDLString {
public:
    ~CASWDLString();

    int m_0;
};

class CASWDLDeviceTimeOut {
public:
    virtual ~CASWDLDeviceTimeOut();
    void flush() __asm__("FUN_086cb408");

    CASWDLString m_4;
    int m_8[3];
    CSwdlFileLineList m_20;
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
    virtual ~IASWDLDownloadExtended();
};

class IASWDLDownloadProcessing {
public:
    virtual ~IASWDLDownloadProcessing();
};

class IASWDLDownloadStatus {
public:
    virtual ~IASWDLDownloadStatus();
};

class IASWDLDownloadTimeouts {
public:
    virtual ~IASWDLDownloadTimeouts();
};

class IASWDLDownloadUnlock {
public:
    virtual ~IASWDLDownloadUnlock();
};

CASWDLDeviceTimeOut::~CASWDLDeviceTimeOut()
{
    flush();
}

CASWDLHintDataBase::~CASWDLHintDataBase()
{
}

IASWDLDownloadTimeouts::~IASWDLDownloadTimeouts()
{
}

IASWDLDownloadUnlock::~IASWDLDownloadUnlock()
{
}

IASWDLDownloadProcessing::~IASWDLDownloadProcessing()
{
}

IASWDLDownloadExtended::~IASWDLDownloadExtended()
{
}

IASWDLDownloadStatus::~IASWDLDownloadStatus()
{
}

CSwdlStateManager::~CSwdlStateManager()
{
}
