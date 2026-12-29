/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN27CNetworkMasterConfiguration5resetEv=0x08de6238 _ZN29CNetworkMasterCentralRegistry5resetEv=0x08de649c */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"

class CNetworkMasterCentralRegistry : public CHBFunctionPropUnclassified {
public:
    CNetworkMasterCentralRegistry();
    virtual ~CNetworkMasterCentralRegistry();
    virtual void reset();

private:
    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
};

class CNetworkMasterConfiguration : public CHBFunctionPropUnclassified {
public:
    CNetworkMasterConfiguration();
    virtual ~CNetworkMasterConfiguration();
    virtual void reset();

private:
    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
};

void CNetworkMasterCentralRegistry::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNetworkMasterConfiguration::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}
