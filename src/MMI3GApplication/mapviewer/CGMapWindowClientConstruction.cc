/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGMapWindowClient=0x09832758 _ZN17CGMapWindowClientD1Ev=0x08d21510 _ZN17CGMapWindowClientD0Ev=0x08d21528 _ZdlPv=0x0807e414 */

#pragma interface

class CGMapWindowClient {
public:
    virtual ~CGMapWindowClient();
};

CGMapWindowClient::~CGMapWindowClient()
{
}
