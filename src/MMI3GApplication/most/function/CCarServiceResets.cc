/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN45CCarServicePropertyc0aLogFuncPropUnclassified5resetEv=0x091f641c */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CCarServicePropertyc0aLogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    CCarServicePropertyc0aLogFuncPropUnclassified();
    virtual ~CCarServicePropertyc0aLogFuncPropUnclassified();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CCarServicePropertyc0aLogFuncPropUnclassified::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
