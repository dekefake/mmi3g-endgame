/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CAudioMostEventClient=0x094972c0 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN21CAudioMostEventClientD1Ev=0x0836f47c _ZN21CAudioMostEventClientD0Ev=0x0836f450 _ZdlPv=0x0807e414 */

#pragma interface

class CMostEventClient {
public:
    virtual ~CMostEventClient();
};

class CAudioMostEventClient : public CMostEventClient {
public:
    virtual ~CAudioMostEventClient();
};

CAudioMostEventClient::~CAudioMostEventClient()
{
}
