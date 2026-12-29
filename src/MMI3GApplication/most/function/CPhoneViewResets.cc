/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CPhoneView85resetEv=0x0875eb54 _ZN12CPhoneView195resetEv=0x087611f8 */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBParaTag.h"

class CPhoneView19 : public CHBFunctionPropUnclassified {
public:
    CPhoneView19();
    virtual ~CPhoneView19();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CPhoneView8 : public CHBFunctionPropUnclassified {
public:
    CPhoneView8();
    virtual ~CPhoneView8();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

void CPhoneView19::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}

void CPhoneView8::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}
