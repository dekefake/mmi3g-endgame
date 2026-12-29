/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV12CTelCallInfo=0x099366d8 _ZN9CHBStringD1Ev=0x08077774 _ZN12CTelCallInfoD1Ev=0x08f7dea8 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN12CTelCallInfoC1ERKS_=0x08f7df10 _ZTV19CNameResolveRequest=0x099366e8 _ZN23CNameResolveRequestDataD1Ev=0x08f7e21c _ZN19CNameResolveRequestD1Ev=0x08f7e2a8 _ZTV16CTelCallInfoList=0x099366e8 _ZN20CTelCallInfoListDataC1Ev=0x08f7e1ac _ZN16CTelCallInfoListC1Ei=0x08f7e2c8 */
#include "CHBString.h"

#pragma interface

class CNameResolveRequestData {
public:
    ~CNameResolveRequestData();

    int m_0;
};

class CNameResolveRequest {
public:
    virtual ~CNameResolveRequest();

    CNameResolveRequestData m_4;
};

class CTelCallInfo {
public:
    CTelCallInfo(const CTelCallInfo &other);
    virtual ~CTelCallInfo();

    CHBString m_4;
    CHBString m_8;
    int m_12;
    int m_16;
    int m_20;
    signed char m_24;
};

class CTelCallInfoListData {
public:
    CTelCallInfoListData();

    int m_0;
};

class CTelCallInfoList {
public:
    CTelCallInfoList(int value);
    virtual ~CTelCallInfoList();

    CTelCallInfoListData m_4;
};

CTelCallInfo::~CTelCallInfo()
{
}

CTelCallInfo::CTelCallInfo(const CTelCallInfo &other)
    : m_4(other.m_4), m_8(other.m_8)
{
    m_12 = other.m_12;
    m_16 = other.m_16;
    m_20 = other.m_20;
    m_24 = other.m_24;
}

CNameResolveRequest::~CNameResolveRequest()
{
}

CTelCallInfoList::CTelCallInfoList(int value)
{
}
