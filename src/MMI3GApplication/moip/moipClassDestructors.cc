/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CHBIOStream=0x093d7eac _ZN11CHBIOStreamD0Ev=0x08095b04 _ZN15CMoipDtorBaseA1D2Ev=0x0809b45c _ZN15CMoipDtorBaseB1D2Ev=0x0809b3f8 _ZTV12CMoipDtorObj=0x094029b4 _ZN12CMoipDtorObjD1Ev=0x0818262c _ZN12CMoipDtorObjD0Ev=0x08182644 _ZTV16CTcpSocketStream=0x09806270 _ZN16CTcpSocketStreamD0Ev=0x08c77018 _ZN15CMoipDtorBaseA2D2Ev=0x08095a84 _ZTV17CMoipServerObject=0x0985bd94 _ZN17CMoipServerObjectD0Ev=0x08df5c38 _ZdlPv=0x0807e414 */

#pragma interface

class CMoipDtorBaseA1 {
public:
    virtual ~CMoipDtorBaseA1();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

class CMoipDtorBaseB1 {
public:
    virtual ~CMoipDtorBaseB1();
};

class CHBIOStream : public CMoipDtorBaseA1, public CMoipDtorBaseB1 {
public:
    virtual ~CHBIOStream();
};

class CMoipDtorObj {
public:
    virtual ~CMoipDtorObj();
};

class CMoipDtorBaseA2 {
public:
    virtual ~CMoipDtorBaseA2();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

class CMoipDtorBaseB2 {
public:
    virtual void vf0();
};

class CTcpSocketStream : public CMoipDtorBaseA2, public CMoipDtorBaseB2 {
public:
    virtual ~CTcpSocketStream();
};

class CMoipServerObject {
public:
    virtual ~CMoipServerObject();
};
CHBIOStream::~CHBIOStream()
{
}

CMoipDtorObj::~CMoipDtorObj()
{
}

CTcpSocketStream::~CTcpSocketStream()
{
}

CMoipServerObject::~CMoipServerObject()
{
}
