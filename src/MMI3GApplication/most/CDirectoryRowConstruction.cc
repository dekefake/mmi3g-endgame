/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CDirectoryRowDataC1Ev=0x08657e68 _ZN13CDirectoryRowC1Ev=0x0872e6dc _ZTV27CSPHSWDownloadStubDebugBase=0x095d9878 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN19CSwdlDeviceTypeListD1Ev=0x08626574 _ZN31CSPHSWDownloadStubDebugBaseDataD1Ev=0x0872e700 _ZN19CSwdlDeviceNameListD1Ev=0x08626fa0 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN27CSPHSWDownloadStubDebugBaseD2Ev=0x0872e804 */
#include "CHBString.h"

#pragma interface

class CDirectoryRowData {
public:
    CDirectoryRowData();

    int m_0;
};

class CDirectoryRow {
public:
    CDirectoryRow();

    CHBString m_0;
    CHBString m_4;
    int m_8;
    CDirectoryRowData m_12;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CHBStubBase {
public:
    virtual ~CHBStubBase();

    int m_4[26];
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
    virtual ~CSPHSWDownloadStubDebugBase();

    CSwdlDeviceNameList m_108;
    int m_112[16];
    CSPHSWDownloadStubDebugBaseData m_176;
    int m_180[14];
    CSwdlDeviceTypeList m_236;
    int m_240[4];
    CHBSqlStringList m_256;
};

CDirectoryRow::CDirectoryRow()
{
}

CSPHSWDownloadStubDebugBase::~CSPHSWDownloadStubDebugBase()
{
}
