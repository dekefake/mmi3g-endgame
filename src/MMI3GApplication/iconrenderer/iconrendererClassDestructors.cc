/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CSPHIconrendererClient=0x0955c35c _ZN22CSPHIconrendererClientD0Ev=0x0855c2a4 _ZN23CIconrendererDtorBaseA1D2Ev=0x0905e24c _ZdlPv=0x0807e414 */

#pragma interface

class CIconrendererDtorBaseA1 {
public:
    virtual ~CIconrendererDtorBaseA1();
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
    int m_pad[3];
};

class CIconrendererDtorBaseB1 {
public:
    virtual void vf0();
};

class CSPHIconrendererClient : public CIconrendererDtorBaseA1, public CIconrendererDtorBaseB1 {
public:
    virtual ~CSPHIconrendererClient();
};
CSPHIconrendererClient::~CSPHIconrendererClient()
{
}
