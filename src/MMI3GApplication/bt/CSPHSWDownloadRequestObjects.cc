/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSwdlDeviceInfoDataD1Ev=0x08626f14 _ZN9CHBStringD1Ev=0x08077774 _ZN25CSPHSWDownloadRequestDataD1Ev=0x08730478 _ZN25CSPHSWDownloadRequestDataC1Ev=0x08730550 _ZN21CSPHSWDownloadRequestC1ER14CHBInputStream=0x0873060c */
#include "CHBString.h"

class CHBInputStream;

class CSwdlDeviceInfoData {
public:
    ~CSwdlDeviceInfoData();

    int m_0;
};

class CSPHSWDownloadRequestData {
public:
    CSPHSWDownloadRequestData();
    ~CSPHSWDownloadRequestData();

    CHBString m_0;
    CHBString m_4;
    int m_8;
    CSwdlDeviceInfoData m_12;
};

class CSPHSWDownloadRequest {
public:
    CSPHSWDownloadRequest(CHBInputStream &stream);

    int m_0;
    CHBString m_4;
    CSPHSWDownloadRequestData m_8;
    int m_24[10];
    CHBString m_64;
    int m_68;
    CHBString m_72;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHSWDownloadRequest &value) __asm__("FUN_08730574");

CSPHSWDownloadRequestData::~CSPHSWDownloadRequestData()
{
}

CSPHSWDownloadRequest::CSPHSWDownloadRequest(CHBInputStream &stream)
{
    stream >> *this;
}
