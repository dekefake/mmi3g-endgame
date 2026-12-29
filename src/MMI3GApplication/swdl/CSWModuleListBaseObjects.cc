/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSWModuleListBase=0x095b2f3c _ZN21CSWModuleListBaseDataD1Ev=0x08657ecc _ZN17CSWModuleListBaseD1Ev=0x08657fc8 _ZN17CSWModuleListBaseD0Ev=0x08657f98 _ZdlPv=0x0807e414 */

#pragma interface

class CSWModuleListBaseData {
public:
    ~CSWModuleListBaseData();

    int m_0;
};

class CSWModuleListBase {
public:
    virtual ~CSWModuleListBase();

private:
    CSWModuleListBaseData m_4;
};

CSWModuleListBase::~CSWModuleListBase()
{
}
