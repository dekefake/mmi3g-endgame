/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN27CSPHTelephonySARequestData2D1Ev=0x0910cddc _ZN26CSPHTelephonySARequestDataD1Ev=0x0910ce1c */
#include "CHBString.h"

class CSPHTelephonySARequestData {
public:
    ~CSPHTelephonySARequestData();

    int m_0;
    CHBString m_4;
    CHBString m_8;
};

class CSPHTelephonySARequestData2 {
public:
    ~CSPHTelephonySARequestData2();

    int m_0;
    CHBString m_4;
    CHBString m_8;
};

CSPHTelephonySARequestData2::~CSPHTelephonySARequestData2()
{
}

CSPHTelephonySARequestData::~CSPHTelephonySARequestData()
{
}
