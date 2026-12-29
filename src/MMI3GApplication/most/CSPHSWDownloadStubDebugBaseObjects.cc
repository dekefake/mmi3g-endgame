/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV27CSPHSWDownloadStubDebugBase=0x095d9878 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN19CSwdlDeviceTypeListD1Ev=0x08626574 _ZN31CSPHSWDownloadStubDebugBaseDataD1Ev=0x0872e700 _ZN19CSwdlDeviceNameListD1Ev=0x08626fa0 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN27CSPHSWDownloadStubDebugBaseD1Ev=0x0872e7a0 _ZN27CSPHSWDownloadStubDebugBaseD0Ev=0x0872e734 _ZdlPv=0x0807e414 */

#pragma interface

#include "CHBStubBase.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CSwdlDeviceTypeList {
public:
    ~CSwdlDeviceTypeList();

    int m_0;
};

class CSPHSWDownloadStubDebugBaseData {
public:
    ~CSPHSWDownloadStubDebugBaseData();

    int m_0;
};

class CSwdlDeviceNameList {
public:
    ~CSwdlDeviceNameList();

    int m_0;
};

class CSPHSWDownloadStubDebugBase : public CHBStubBase {
public:
    CSPHSWDownloadStubDebugBase();
    virtual ~CSPHSWDownloadStubDebugBase();

private:
    CSwdlDeviceNameList m_108;
    int m_112[16];
    CSPHSWDownloadStubDebugBaseData m_176;
    int m_180[14];
    CSwdlDeviceTypeList m_236;
    int m_240[4];
    CHBSqlStringList m_256;
};

CSPHSWDownloadStubDebugBase::~CSPHSWDownloadStubDebugBase()
{
}
