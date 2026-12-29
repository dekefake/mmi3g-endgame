/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN20CSDARSTmcSequenceF025resetEv=0x081fa288 */

#pragma interface
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaTag.h"

class CSDARSTmcSequenceF02 : public CHBLogFuncPropRecord {
public:
    CSDARSTmcSequenceF02();
    virtual ~CSDARSTmcSequenceF02();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CSDARSTmcSequenceF02::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
