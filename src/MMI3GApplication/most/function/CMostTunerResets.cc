/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN35CMostTunerArrayf15LogFuncPropRecord5resetEv=0x084e11f4 _ZN36CMostTunerArrayf15LogFuncPropRecord25resetEv=0x084e5e84 */

#pragma interface
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaTag.h"

class CMostTunerArrayf15LogFuncPropRecord : public CHBLogFuncPropRecord {
public:
    CMostTunerArrayf15LogFuncPropRecord();
    virtual ~CMostTunerArrayf15LogFuncPropRecord();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostTunerArrayf15LogFuncPropRecord2 : public CHBLogFuncPropRecord {
public:
    CMostTunerArrayf15LogFuncPropRecord2();
    virtual ~CMostTunerArrayf15LogFuncPropRecord2();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CMostTunerArrayf15LogFuncPropRecord::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostTunerArrayf15LogFuncPropRecord2::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
