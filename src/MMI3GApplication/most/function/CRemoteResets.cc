/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN14CHBLogFuncBase5resetEv=0x08c6d80c _ZN18CRemoteProperty2005resetEv=0x09212024 _ZN18CRemoteProperty4615resetEv=0x09212f08 _ZN18CRemotePropertyCFF5resetEv=0x092141c0 _ZN18CRemotePropertyE005resetEv=0x09214414 _ZN18CRemotePropertyF335resetEv=0x09215e8c _ZN18CRemotePropertyF345resetEv=0x09216140 */

#pragma interface
#include "../CHBParaTag.h"
#include "CHBLogFuncProperties.h"

class CRemoteProperty200 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty200();
    virtual ~CRemoteProperty200();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRemoteProperty461 : public CHBLogFuncPropUnclassified {
public:
    CRemoteProperty461();
    virtual ~CRemoteProperty461();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRemotePropertyCFF : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyCFF();
    virtual ~CRemotePropertyCFF();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRemotePropertyE00 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyE00();
    virtual ~CRemotePropertyE00();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRemotePropertyF33 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF33();
    virtual ~CRemotePropertyF33();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CRemotePropertyF34 : public CHBLogFuncPropUnclassified {
public:
    CRemotePropertyF34();
    virtual ~CRemotePropertyF34();
    virtual void reset();

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CRemoteProperty200::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CRemoteProperty461::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CRemotePropertyCFF::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CRemotePropertyE00::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CRemotePropertyF33::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CRemotePropertyF34::reset()
{
    CHBLogFuncBase::reset();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}
