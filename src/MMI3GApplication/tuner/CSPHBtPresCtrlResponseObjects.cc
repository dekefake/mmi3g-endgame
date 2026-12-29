/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHBtPresCtrlResponseC1ER14CHBInputStream=0x0913a650 */
#include "CHBString.h"

class CHBInputStream;

class CSPHBtPresCtrlResponse {
public:
    CSPHBtPresCtrlResponse(CHBInputStream &stream);

private:
    int m_0;
    CHBString m_4;
    int m_8[3];
    CHBString m_20;
    CHBString m_24;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHBtPresCtrlResponse &value) __asm__("FUN_0913a5a0");

CSPHBtPresCtrlResponse::CSPHBtPresCtrlResponse(CHBInputStream &stream)
{
    stream >> *this;
}
