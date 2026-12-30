/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN10CSrmView135resetEv=0x0875a7dc _ZN10CSrmView145resetEv=0x0875a9b0 _ZN10CSrmView155resetEv=0x0875aba8 _ZN9CSrmView55resetEv=0x08759920 */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBFunctionPropRecord.h"
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"

class CSrmView13 : public CHBFunctionPropUnclassified {
public:
    CSrmView13();
    virtual ~CSrmView13();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CSrmView14 : public CHBFunctionPropUnclassified {
public:
    CSrmView14();
    virtual ~CSrmView14();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CSrmView15 : public CHBFunctionPropRecord {
public:
    CSrmView15();
    virtual ~CSrmView15();
    virtual void reset();

private:
    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
};

class CSrmView5 : public CHBFunctionPropUnclassified {
public:
    CSrmView5();
    virtual ~CSrmView5();
    virtual void reset();

private:
    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
};

void CSrmView13::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CSrmView14::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CSrmView15::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CSrmView5::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}
