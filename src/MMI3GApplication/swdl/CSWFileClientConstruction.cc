/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV13CSWFileClient=0x095c9010 _ZN11CSwdlIntMapD1Ev=0x0865d840 _ZN13CSWFileClientD2Ev=0x086cd520 _ZN11CSwdlIntMapC1Ev=0x0865defc _ZN13CSWFileClientC2EPv=0x086cd550 _ZTV14CSWMediaClient=0x095c9050 _ZN14CSWMediaClientC2EPv=0x086cd854 _ZN14CSWMediaClientD2Ev=0x086cd86c _ZTV13CASWDLLogFile=0x095c9074 _ZN13CASWDLLogFileD2Ev=0x086cd8d0 _ZTV32CASWDLLogGeneralInfoReaderV0Base=0x095c91a4 _ZN32CASWDLLogGeneralInfoReaderV0BaseD2Ev=0x086cdab4 _ZTV14CSWFileRequest=0x095c952c _ZN9CHBStringD1Ev=0x08077774 _ZN14CSWFileRequestD1Ev=0x086d03bc */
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
    CSwdlIntMap();
    ~CSwdlIntMap();

    int m_0;
};

class CSWFileClient {
public:
    CSWFileClient(void *value);
    virtual ~CSWFileClient();

    CSwdlIntMap m_4;
    int m_8[6];
    CSwdlIntMap m_32;
    int m_36[6];
    void *m_60;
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

class CSWMediaClient {
public:
    CSWMediaClient(void *value);
    virtual ~CSWMediaClient();

    void *m_4;
};

CSWFileClient::~CSWFileClient()
{
}

CSWFileClient::CSWFileClient(void *value)
{
    m_60 = value;
}

CSWMediaClient::CSWMediaClient(void *value)
{
    m_4 = value;
}

CSWMediaClient::~CSWMediaClient()
{
}

CASWDLLogFile::~CASWDLLogFile()
{
}

CASWDLLogGeneralInfoReaderV0Base::~CASWDLLogGeneralInfoReaderV0Base()
{
}

CSWFileRequest::~CSWFileRequest()
{
}
