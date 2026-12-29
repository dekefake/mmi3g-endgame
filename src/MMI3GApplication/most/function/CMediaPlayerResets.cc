/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN44CMediaPlayerMethod111LogFuncPropUnclassified5resetEv=0x09204f18 _ZN45CMediaPlayerMethod111LogFuncPropUnclassified25resetEv=0x09205308 _ZN38CMediaPlayerMethod111LogFuncPropSingle5resetEv=0x09205734 _ZN45CMediaPlayerMethod111LogFuncPropUnclassified35resetEv=0x09205f04 */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CMediaPlayerMethod111LogFuncPropUnclassified : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerMethod111LogFuncPropUnclassified();
    virtual ~CMediaPlayerMethod111LogFuncPropUnclassified();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMediaPlayerMethod111LogFuncPropUnclassified2 : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerMethod111LogFuncPropUnclassified2();
    virtual ~CMediaPlayerMethod111LogFuncPropUnclassified2();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMediaPlayerMethod111LogFuncPropSingle : public CHBLogFuncPropSingle {
public:
    CMediaPlayerMethod111LogFuncPropSingle();
    virtual ~CMediaPlayerMethod111LogFuncPropSingle();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMediaPlayerMethod111LogFuncPropUnclassified3 : public CHBLogFuncPropUnclassified {
public:
    CMediaPlayerMethod111LogFuncPropUnclassified3();
    virtual ~CMediaPlayerMethod111LogFuncPropUnclassified3();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CMediaPlayerMethod111LogFuncPropUnclassified::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMediaPlayerMethod111LogFuncPropUnclassified2::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMediaPlayerMethod111LogFuncPropSingle::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMediaPlayerMethod111LogFuncPropUnclassified3::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
