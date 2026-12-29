/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN35CAvSourceMethod103LogFuncPropSingle5resetEv=0x0904f970 */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CAvSourceMethod103LogFuncPropSingle : public CHBLogFuncPropSingle {
public:
    CAvSourceMethod103LogFuncPropSingle();
    virtual ~CAvSourceMethod103LogFuncPropSingle();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CAvSourceMethod103LogFuncPropSingle::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
