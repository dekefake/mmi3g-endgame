/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CDtcpDtorObj=0x09517fac _ZN12CDtcpDtorObjD0Ev=0x08437758 _ZN15CDtcpDtorBaseA1D2Ev=0x0844f930 _ZdlPv=0x0807e414 */

#pragma interface

class CDtcpDtorBaseA1 {
public:
    virtual ~CDtcpDtorBaseA1();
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
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    int m_pad[3];
};

class CDtcpDtorBaseB1 {
public:
    virtual void vf0();
};

class CDtcpDtorObj : public CDtcpDtorBaseA1, public CDtcpDtorBaseB1 {
public:
    virtual ~CDtcpDtorObj();
};
CDtcpDtorObj::~CDtcpDtorObj()
{
}
