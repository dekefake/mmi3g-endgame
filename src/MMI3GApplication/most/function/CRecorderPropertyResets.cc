/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN20CRecorderProperty5015resetEv=0x084f87dc */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBParaTag.h"

class CRecorderProperty501 : public CHBFunctionPropUnclassified {
public:
    CRecorderProperty501();
    virtual ~CRecorderProperty501();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

void CRecorderProperty501::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_196 = 0;
}
