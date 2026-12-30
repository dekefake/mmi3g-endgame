/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV8HBSocket=0x095d6890 _ZN8HBSocketD0Ev=0x087031d8 _ZN14CDsiDtorBaseA1D2Ev=0x08095a84 _ZdlPv=0x0807e414 */

#pragma interface

class CDsiDtorBaseA1 {
public:
    virtual ~CDsiDtorBaseA1();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

class CDsiDtorBaseB1 {
public:
    virtual void vf0();
};

class HBSocket : public CDsiDtorBaseA1, public CDsiDtorBaseB1 {
public:
    virtual ~HBSocket();
};
HBSocket::~HBSocket()
{
}
