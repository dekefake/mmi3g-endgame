/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN26CBrowserPresCtrlAttribute3D1Ev=0x0913d1b8 _ZN19CSPHBrowserResponseD1Ev=0x0913eee4 */
#include "CHBString.h"

class CBrowserPresCtrlAttribute3 {
public:
    ~CBrowserPresCtrlAttribute3();

    int m_0;
};

class CSPHBrowserResponse {
public:
    ~CSPHBrowserResponse();

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
    int m_12[2];
    CBrowserPresCtrlAttribute3 m_20;
    int m_24[9];
    CHBString m_60;
};

CSPHBrowserResponse::~CSPHBrowserResponse()
{
}
