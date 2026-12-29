/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN16CMostProperty1155resetEv=0x084fe68c _ZN16CMostProperty4905resetEv=0x085033dc _ZN16CMostProperty5105resetEv=0x08505068 _ZN16CMostPropertyc505resetEv=0x08509150 */

#pragma interface
#include "../CHBLogFuncMethodUnclassified.h"
#include "../CHBLogFuncPropRecord.h"
#include "../CHBParaTag.h"

class CMostProperty115 : public CHBLogFuncMethodUnclassified {
public:
    CMostProperty115();
    virtual ~CMostProperty115();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostProperty490 : public CHBLogFuncPropRecord {
public:
    CMostProperty490();
    virtual ~CMostProperty490();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostProperty510 : public CHBLogFuncPropRecord {
public:
    CMostProperty510();
    virtual ~CMostProperty510();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostPropertyc50 : public CHBLogFuncPropRecord {
public:
    CMostPropertyc50();
    virtual ~CMostPropertyc50();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CMostProperty115::reset()
{
    vf24();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostProperty490::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostProperty510::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostPropertyc50::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
