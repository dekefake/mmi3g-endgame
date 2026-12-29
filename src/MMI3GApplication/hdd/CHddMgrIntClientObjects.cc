/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CHddMgrIntClient=0x09551d80 _ZN20CHddMgrIntClientBaseD2Ev=0x08fb971c _ZN16CHddMgrIntClientD0Ev=0x08533660 _ZdlPv=0x0807e414 */

#pragma interface

class CHddMgrIntClientBase {
public:
    virtual ~CHddMgrIntClientBase();
};

class CHddMgrIntClient : public CHddMgrIntClientBase {
public:
    virtual ~CHddMgrIntClient();
    void sendVersionInfoError() __asm__("FUN_08fb99f4");
};

CHddMgrIntClient::~CHddMgrIntClient()
{
    sendVersionInfoError();
}
