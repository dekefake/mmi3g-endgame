/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSwdlDeviceInfoDataD1Ev=0x08626f14 _ZN9CHBStringD1Ev=0x08077774 _ZN26CSPHSWDownloadResponseDataD1Ev=0x0872f7ac */
#include "CHBString.h"

class CSwdlDeviceInfoData {
public:
    ~CSwdlDeviceInfoData();

    int m_0;
};

class CSPHSWDownloadResponseData {
public:
    ~CSPHSWDownloadResponseData();

private:
    CHBString m_0;
    CHBString m_4;
    int m_8;
    CSwdlDeviceInfoData m_12;
};

CSPHSWDownloadResponseData::~CSPHSWDownloadResponseData()
{
}
