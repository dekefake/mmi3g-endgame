/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CBthsInfoC1Ev=0x0913f994 _ZN23CSPHBthsHmiCtrlResponseC1ER14CHBInputStream=0x09141148 */
#include "CHBString.h"

class CHBInputStream;

class CBthsInfo {
public:
    CBthsInfo();

    int m_0;
};

class CSPHBthsHmiCtrlResponse {
public:
    CSPHBthsHmiCtrlResponse(CHBInputStream &stream);

private:
    int m_0;
    CBthsInfo m_4;
    int m_8[7];
    CHBString m_36;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBthsHmiCtrlResponse &value) __asm__("FUN_091410ec");

CSPHBthsHmiCtrlResponse::CSPHBthsHmiCtrlResponse(CHBInputStream &stream)
{
    stream >> *this;
}
