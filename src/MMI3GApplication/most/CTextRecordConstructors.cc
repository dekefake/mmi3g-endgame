/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHSwdlProgressRequestC1Ev=0x08727da8 _ZN14CSPHTTSRequestC1Ev=0x08738ff0 _ZN12CDeviceFieldC1Ev=0x08736958 */
#include "CHBString.h"

class CSPHSwdlProgressRequest {
public:
    CSPHSwdlProgressRequest();

private:
    CHBString m_name;
    int m_progress;
    CHBString m_text;
};

class CSPHTTSRequest {
public:
    CSPHTTSRequest();

private:
    int m_0[4];
    CHBString m_text;
    int m_20;
    CHBString m_language;
    CHBString m_voice;
};

class CDeviceField {
public:
    CDeviceField();

private:
    CHBString m_name;
    CHBString m_address;
    CHBString m_manufacturer;
    CHBString m_model;
    CHBString m_revision;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CSPHSwdlProgressRequest::CSPHSwdlProgressRequest()
{
}

CSPHTTSRequest::CSPHTTSRequest()
{
}

CDeviceField::CDeviceField() : m_20(0), m_24(0), m_28(0), m_32(0), m_36(0)
{
}
