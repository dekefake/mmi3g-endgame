/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN22CSPHBtPresCtrlResponseD1Ev=0x0913a570 */
#include "CHBString.h"

class CSPHBtPresCtrlResponse {
public:
    ~CSPHBtPresCtrlResponse();

private:
    int m_0;
    CHBString m_4;
    int m_8[3];
    CHBString m_20;
    CHBString m_24;
};

CSPHBtPresCtrlResponse::~CSPHBtPresCtrlResponse()
{
}
