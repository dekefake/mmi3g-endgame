/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGMmeZoneDmsAccess=0x095055d8 _ZN18CGMmeZoneDmsAccessD0Ev=0x083ff9c8 _ZN14CMmeDtorBaseA1D2Ev=0x083ff870 _ZN14CMmeDtorBaseB1D2Ev=0x08f95740 _ZTV11CMmeDtorObj=0x099426d0 _ZN11CMmeDtorObjD2Ev=0x08f94068 _ZN11CMmeDtorObjD1Ev=0x08f94050 _ZN11CMmeDtorObjD0Ev=0x08f94098 _ZdlPv=0x0807e414 */

#pragma interface

class CMmeDtorBaseA1 {
public:
    virtual ~CMmeDtorBaseA1();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    int m_pad[2];
};

class CMmeDtorBaseB1 {
public:
    virtual ~CMmeDtorBaseB1();
};

class CGMmeZoneDmsAccess : public CMmeDtorBaseA1, public CMmeDtorBaseB1 {
public:
    virtual ~CGMmeZoneDmsAccess();
};

class CMmeDtorObj {
public:
    virtual ~CMmeDtorObj();
};
CGMmeZoneDmsAccess::~CGMmeZoneDmsAccess()
{
}

CMmeDtorObj::~CMmeDtorObj()
{
}
