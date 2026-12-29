/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CBthsInfoC1Ev=0x0913f994 _ZN23CSPHBthsHmiCtrlResponseC1Ev=0x09141034 _ZN9CHBStringD1Ev=0x08077774 _ZN9CBthsInfoD1Ev=0x0913fa50 _ZN23CSPHBthsHmiCtrlResponseD1Ev=0x091410c0 */
#include "CHBString.h"

class CBthsInfo {
public:
    CBthsInfo();
    ~CBthsInfo();

    int m_0;
};

class CSPHBthsHmiCtrlResponse {
public:
    CSPHBthsHmiCtrlResponse();
    ~CSPHBthsHmiCtrlResponse();

private:
    int m_0;
    CBthsInfo m_4;
    int m_8[7];
    CHBString m_36;
};

CSPHBthsHmiCtrlResponse::CSPHBthsHmiCtrlResponse()
{
}

CSPHBthsHmiCtrlResponse::~CSPHBthsHmiCtrlResponse()
{
}
