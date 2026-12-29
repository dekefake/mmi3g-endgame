/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN19CSwdlDeviceTypeListD1Ev=0x08626574 _ZN26CSPHSWDownloadResponseDataD1Ev=0x0872f7ac _ZN19CSwdlDeviceNameListD2Ev=0x08626fa0 _ZN22CSPHSWDownloadResponseD1Ev=0x0872f7e0 */
#include "CHBString.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CSwdlDeviceNameList {
public:
    ~CSwdlDeviceNameList();

    int m_0[17];
};

class CSwdlDeviceTypeList {
public:
    ~CSwdlDeviceTypeList();

    int m_0;
};

class CSPHSWDownloadResponseData {
public:
    ~CSPHSWDownloadResponseData();

    int m_0;
};

class CSPHSWDownloadResponse : public CSwdlDeviceNameList {
public:
    ~CSPHSWDownloadResponse();

private:
    CSPHSWDownloadResponseData m_68;
    int m_72[14];
    CSwdlDeviceTypeList m_128;
    int m_132[4];
    CHBSqlStringList m_148;
    int m_152[5];
    CHBString m_172;
    CHBString m_176;
    int m_180[2];
    CHBString m_188;
};

CSPHSWDownloadResponse::~CSPHSWDownloadResponse()
{
}
