/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSyncDeviceClient=0x0940e5ec _ZN16CMostEventClientD2Ev=0x08182f1c _ZN17CSyncDeviceClientD1Ev=0x081cbc08 _ZN17CSyncDeviceClientD0Ev=0x081cbc28 _ZdlPv=0x0807e414 _ZN17CSyncDeviceClientD2Ev=0x081c4028 */

#pragma interface

class CMostEventClient {
public:
    virtual ~CMostEventClient();
};

class CSyncDeviceClient : public CMostEventClient {
public:
    virtual ~CSyncDeviceClient();
};

CSyncDeviceClient::~CSyncDeviceClient()
{
}
