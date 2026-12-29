/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV13CSWFileClient=0x095c9010 _ZN11CSwdlIntMapD1Ev=0x0865d840 _ZN13CSWFileClientD1Ev=0x086cd4f0 _ZN13CSWFileClientD0Ev=0x086cd4b8 _ZdlPv=0x0807e414 _ZTV14CSWMediaClient=0x095c9050 _ZN14CSWMediaClientD1Ev=0x086cd884 _ZN14CSWMediaClientD0Ev=0x086cd89c _ZTV13CASWDLLogFile=0x095c9074 _ZN13CASWDLLogFileD1Ev=0x086cd8e8 _ZN13CASWDLLogFileD0Ev=0x086cd900 _ZTV25CSWFileRequestSWProgress2=0x095c9114 _ZN11CSWProgressD2Ev=0x086c7734 _ZN25CSWFileRequestSWProgress2D1Ev=0x086cda50 _ZN25CSWFileRequestSWProgress2D0Ev=0x086cda70 _ZN25CSWFileRequestSWProgress2D2Ev=0x086cda30 _ZTV32CASWDLLogGeneralInfoReaderV0Base=0x095c91a4 _ZN32CASWDLLogGeneralInfoReaderV0BaseD1Ev=0x086cdacc _ZN32CASWDLLogGeneralInfoReaderV0BaseD0Ev=0x086cdae4 _ZTV20CSWFileRequestObject=0x095c91dc _ZN20CSWFileRequestObjectD1Ev=0x086cdb30 _ZN20CSWFileRequestObjectD0Ev=0x086cdb48 _ZN20CSWFileRequestObjectD2Ev=0x086cdb00 _ZTV14CSWFileRequest=0x095c952c _ZN9CHBStringD1Ev=0x08077774 _ZN14CSWFileRequestD0Ev=0x086d040c */
#include "CHBString.h"

#pragma interface

class CASWDLLogFile {
public:
    virtual ~CASWDLLogFile();
};

class CASWDLLogGeneralInfoReaderV0Base {
public:
    virtual ~CASWDLLogGeneralInfoReaderV0Base();
};

class CSwdlIntMap {
public:
    ~CSwdlIntMap();

    int m_0;
};

class CSWFileClient {
public:
    virtual ~CSWFileClient();

    CSwdlIntMap m_4;
    int m_8[6];
    CSwdlIntMap m_32;
};

class CSWFileRequest {
public:
    virtual ~CSWFileRequest();

    int m_4[2];
    CHBString m_12;
    int m_16[5];
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
};

class CSWFileRequestObject {
public:
    virtual ~CSWFileRequestObject();
};

class CSWProgress {
public:
    virtual ~CSWProgress();
};

class CSWFileRequestSWProgress2 : public CSWProgress {
public:
    virtual ~CSWFileRequestSWProgress2();
};

class CSWMediaClient {
public:
    virtual ~CSWMediaClient();
};

CSWFileClient::~CSWFileClient()
{
}

CSWMediaClient::~CSWMediaClient()
{
}

CASWDLLogFile::~CASWDLLogFile()
{
}

CSWFileRequestSWProgress2::~CSWFileRequestSWProgress2()
{
}

CASWDLLogGeneralInfoReaderV0Base::~CASWDLLogGeneralInfoReaderV0Base()
{
}

CSWFileRequestObject::~CSWFileRequestObject()
{
}

CSWFileRequest::~CSWFileRequest()
{
}
