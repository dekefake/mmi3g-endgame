/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN9CHBStringD2Ev=0x08077774 _ZN18CPBrowseAttribute4D1Ev=0x08728124 _ZTV25CSPHSwdlSelectionStubBase=0x095d9424 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN20CSwdlVersionInfoListD1Ev=0x0860cb28 _ZN11CHBStubBaseD2Ev=0x0806f098 _ZN25CSPHSwdlSelectionStubBaseD2Ev=0x08729934 */

#pragma interface

#include "CHBStubBase.h"

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CPBrowseAttribute4 : public CHBString {
public:
    ~CPBrowseAttribute4();

    CHBSqlStringList m_4;
    int m_8[3];
    CHBSqlStringList m_20;
};

class CPersistenceIntArray {
public:
    ~CPersistenceIntArray();

    int m_0;
};

class CSwdlVersionInfoList {
public:
    ~CSwdlVersionInfoList();

    int m_0;
};

class CSPHSwdlSelectionStubBase : public CHBStubBase {
public:
    CSPHSwdlSelectionStubBase();
    virtual ~CSPHSwdlSelectionStubBase();

    CSwdlVersionInfoList m_108;
    int m_112[4];
    CPersistenceIntArray m_128;
    int m_132[3];
    CPersistenceIntArray m_144;
    int m_148[9];
    CPBrowseAttribute4 m_184;
    int m_208[3];
    CHBString m_220;
    CPBrowseAttribute4 m_224;
};

CPBrowseAttribute4::~CPBrowseAttribute4()
{
}

CSPHSwdlSelectionStubBase::~CSPHSwdlSelectionStubBase()
{
}
