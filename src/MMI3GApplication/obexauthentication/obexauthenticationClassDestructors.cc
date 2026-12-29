/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CProfileManagerClient=0x0970b118 _ZN21CProfileManagerClientD0Ev=0x0899e0f8 _ZN29CObexauthenticationDtorBaseA1D2Ev=0x091cc768 _ZdlPv=0x0807e414 */

#pragma interface

class CObexauthenticationDtorBaseA1 {
public:
    virtual ~CObexauthenticationDtorBaseA1();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    int m_pad[3];
};

class CObexauthenticationDtorBaseB1 {
public:
    virtual void vf0();
};

class CProfileManagerClient : public CObexauthenticationDtorBaseA1, public CObexauthenticationDtorBaseB1 {
public:
    virtual ~CProfileManagerClient();
};
CProfileManagerClient::~CProfileManagerClient()
{
}
