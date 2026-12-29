/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSwdlDeviceInfoDataD1Ev=0x08626f14 _ZN9CHBStringD1Ev=0x08077774 _ZN31CSPHSWDownloadStubDebugBaseDataD1Ev=0x0872e700 _ZTV27CSPHSWDownloadStubDebugBase=0x095d9878 _ZN11CHBStubBaseC2EPKci=0x0806f134 _ZN31CSPHSWDownloadStubDebugBaseDataC1Ev=0x08657eac _ZN13CDirectoryRowC1Ev=0x0872e6dc _ZN19CSwdlDeviceTypeListC1Ev=0x08623868 _ZN14CNavStringListC1Ev=0x080642b0 _ZN27CSPHSWDownloadStubDebugBaseC2Ev=0x0872e868 */
#include "CHBString.h"

#pragma interface

class CDirectoryRow {
public:
    CDirectoryRow();

    int m_0;
};

class CHBStubBase {
public:
    CHBStubBase(const char *text, int value);
    virtual ~CHBStubBase();

    int m_4[26];
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CSwdlDeviceInfoData {
public:
    ~CSwdlDeviceInfoData();

    int m_0;
};

class CSPHSWDownloadStubDebugBaseData {
public:
    CSPHSWDownloadStubDebugBaseData();
    ~CSPHSWDownloadStubDebugBaseData();

    CHBString m_0;
    CHBString m_4;
    int m_8;
    CSwdlDeviceInfoData m_12;
};

class CSwdlDeviceTypeList {
public:
    CSwdlDeviceTypeList();

    int m_0;
};

class CSPHSWDownloadStubDebugBase : public CHBStubBase {
public:
    CSPHSWDownloadStubDebugBase();
    virtual ~CSPHSWDownloadStubDebugBase();

    CSPHSWDownloadStubDebugBaseData m_108;
    int m_124[13];
    CDirectoryRow m_176;
    int m_180[14];
    CSwdlDeviceTypeList m_236;
    int m_240[4];
    CNavStringList m_256;
    int m_260[4];
    int m_276;
    int m_280;
    int m_284;
    int m_288;
    int m_292;
    int m_296;
    int m_300;
};

extern const char textSPHSWDownload[] __asm__("s_095d98d8");

CSPHSWDownloadStubDebugBaseData::~CSPHSWDownloadStubDebugBaseData()
{
}

CSPHSWDownloadStubDebugBase::CSPHSWDownloadStubDebugBase()
    : CHBStubBase(textSPHSWDownload, 16)
{
    m_276 = 0;
    m_280 = 0;
    m_284 = 0;
    m_288 = 0;
    m_292 = 0;
    m_296 = 0;
    m_300 = 0;
}
