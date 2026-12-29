/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CHBDmsSqlViewSchema=0x0993072c _ZN19CHBDmsSqlViewSchemaD1Ev=0x08f60f7c _ZN19CHBDmsSqlViewSchemaD0Ev=0x08f60f4c _ZN14SBtDtorMember1D1Ev=0x08f60ef4 _ZTV7CBTCfgA=0x0993e100 _ZN7CBTCfgAD2Ev=0x08f8e2b4 _ZN7CBTCfgAD1Ev=0x08f8e228 _ZN7CBTCfgAD0Ev=0x08f8e2e4 _ZdlPv=0x0807e414 */

#pragma interface

struct SBtDtorMember1 {
    ~SBtDtorMember1();
    int m_0;
};

class CHBDmsSqlViewSchema {
public:
    virtual ~CHBDmsSqlViewSchema();

private:
    SBtDtorMember1 m_4;
};

class CBTCfgA {
public:
    virtual ~CBTCfgA();
};
CHBDmsSqlViewSchema::~CHBDmsSqlViewSchema()
{
}

CBTCfgA::~CBTCfgA()
{
}
