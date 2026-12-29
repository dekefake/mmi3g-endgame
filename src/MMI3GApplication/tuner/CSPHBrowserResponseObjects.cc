/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHBrowserResponseDataC1Ev=0x0913d198 _ZN19CSPHBrowserResponseC1Ev=0x0913ef88 */
#include "CHBString.h"

class CSPHBrowserResponseData {
public:
    CSPHBrowserResponseData();

    int m_0;
};

class CSPHBrowserResponse {
public:
    CSPHBrowserResponse();

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12[2];
    CSPHBrowserResponseData m_20;
    int m_24[9];
    CHBString m_60;
};

CSPHBrowserResponse::CSPHBrowserResponse()
{
}
