/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN33CDiagnosisFblockMostValueProperty5resetEv=0x0874c7b8 _ZN34CDiagnosisFblockMostValueProperty35resetEv=0x0874cbf8 */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBParaTag.h"

class CDiagnosisFblockMostValueProperty : public CHBFunctionPropUnclassified {
public:
    CDiagnosisFblockMostValueProperty();
    virtual ~CDiagnosisFblockMostValueProperty();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CDiagnosisFblockMostValueProperty3 : public CHBFunctionPropUnclassified {
public:
    CDiagnosisFblockMostValueProperty3();
    virtual ~CDiagnosisFblockMostValueProperty3();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

void CDiagnosisFblockMostValueProperty::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CDiagnosisFblockMostValueProperty3::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}
