/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CGTmcServiceD1Ev=0x09352374 _ZN23CGTmcCentralBuilderBaseD2Ev=0x080deedc _ZTV12CGTmcService=0x09a146a0 _ZdlPv=0x0807e414 */
#pragma interface

class CGTmcCentralBuilderBase {
public:
    virtual ~CGTmcCentralBuilderBase();

    int m_4[9];
};

class CGTmcService : public CGTmcCentralBuilderBase {
public:
    virtual ~CGTmcService();

private:
    int m_40;
};

CGTmcService::~CGTmcService()
{
    m_40 = 0;
}
