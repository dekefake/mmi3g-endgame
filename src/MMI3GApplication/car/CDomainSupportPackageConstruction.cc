/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CDomainSupportPackage=0x096aeaf8 _ZN7CDomainD2Ev=0x088de804 _ZN21CDomainSupportPackageD0Ev=0x088e75fc _ZdlPv=0x0807e414 */

#pragma interface

class CDomain {
public:
    virtual ~CDomain();

    int m_4[17];
};

class CDomainSupportPackage : public CDomain {
public:
    virtual ~CDomainSupportPackage();

private:
    int m_72;
    int m_76;
    int m_80;
};

CDomainSupportPackage::~CDomainSupportPackage()
{
    m_72 = 0;
    m_76 = 0;
    m_80 = 0;
}
