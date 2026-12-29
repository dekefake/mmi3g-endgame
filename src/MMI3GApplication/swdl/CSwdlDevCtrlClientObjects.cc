/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CSwdlDevCtrlClient=0x095c9de4 _ZN18CSwdlDevCtrlClientD1Ev=0x086d1acc _ZN18CSwdlDevCtrlClientD0Ev=0x086d1ae4 _ZdlPv=0x0807e414 */

#pragma interface

class CSwdlDevCtrlClient {
public:
    virtual ~CSwdlDevCtrlClient();
};

CSwdlDevCtrlClient::~CSwdlDevCtrlClient()
{
}
