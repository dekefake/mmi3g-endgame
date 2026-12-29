/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CDmsStringsAlphaC1Ev=0x08319350 _ZN27CHBDmsAdministrationRequestC1Ev=0x0832fb84 */
#include "CHBString.h"

class CDmsStringsAlpha {
public:
    CDmsStringsAlpha();

private:
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

class CMMEQueryPart {
public:
    void setFields(int b, int c, int d, int s0, int s1) __asm__("FUN_0832ccd4");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CHBDmsAdministrationResponse {
public:
    void initialize() __asm__("FUN_0832f648");

private:
    int m_pad0[2];
    int m_8;
    int m_pad1;
    int m_16;
    int m_20;
};

class CHBDmsAdministrationRequest {
public:
    CHBDmsAdministrationRequest();

private:
    CHBString m_0;
    int m_pad0[4];
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    int m_pad1;
    CHBString m_36;
};

CDmsStringsAlpha::CDmsStringsAlpha()
{
}

void CMMEQueryPart::setFields(int b, int c, int d, int s0, int s1)
{
    m_0 = b;
    m_12 = s0;
    m_4 = c;
    m_8 = d;
    m_16 = s1;
}

void CHBDmsAdministrationResponse::initialize()
{
    m_8 = (int)hbEmptyString;
    m_16 = 0;
    m_20 = (int)hbEmptyString;
}

CHBDmsAdministrationRequest::CHBDmsAdministrationRequest()
{
}
