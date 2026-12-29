/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CSPHBrowserResponse2C1ER15CHBOutputStream=0x0913f2a4 _ZN23CSPHBrowserResponseDataC1Ev=0x0913d198 */
#include "CHBString.h"

class CHBOutputStream;

class CSPHBrowserResponseData {
public:
    CSPHBrowserResponseData();

    char m_data0[40];
};

class CSPHBrowserResponse {
public:
    char m_data0[4];
};

class CSPHBrowserResponse2 {
public:
    CSPHBrowserResponse2(CHBOutputStream &stream);

    CSPHBrowserResponse m_0;
    CHBString m_4;
    CHBString m_8;
    char m_unused12[8];
    CSPHBrowserResponseData m_20;
    CHBString m_60;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const CSPHBrowserResponse &value) __asm__("FUN_0913f1b4");

CSPHBrowserResponse2::CSPHBrowserResponse2(CHBOutputStream &stream)
{
    stream << m_0;
}
