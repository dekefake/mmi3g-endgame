/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN26CMostObjectPushFunctionC125resetEv=0x09006eec _ZN26CMostObjectPushFunctionC1212resetSessionEP16CHBMethodSession=0x09006f90 _ZN26CMostObjectPushFunctionC115resetEv=0x09007258 _ZN26CMostObjectPushFunctionC1112resetSessionEP16CHBMethodSession=0x09007304 _ZN26CMostObjectPushFunctionC025resetEv=0x09007628 _ZN26CMostObjectPushFunctionC0212resetSessionEP16CHBMethodSession=0x090076cc _ZN26CMostObjectPushFunctionC015resetEv=0x09007920 _ZN26CMostObjectPushFunctionC0112resetSessionEP16CHBMethodSession=0x090079a8 */

#pragma interface
#include "../CHBParaStream.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"
#include "CHBParaBool.h"

class CMostObjectPushFunctionC12 : public CHBFunctionMethodUnclassified {
public:
    CMostObjectPushFunctionC12();
    virtual ~CMostObjectPushFunctionC12();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostObjectPushFunctionC11 : public CHBFunctionMethodUnclassified {
public:
    CMostObjectPushFunctionC11();
    virtual ~CMostObjectPushFunctionC11();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaString m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CMostObjectPushFunctionC02 : public CHBFunctionMethodUnclassified {
public:
    CMostObjectPushFunctionC02();
    virtual ~CMostObjectPushFunctionC02();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostObjectPushFunctionC01 : public CHBFunctionMethodUnclassified {
public:
    CMostObjectPushFunctionC01();
    virtual ~CMostObjectPushFunctionC01();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

void CMostObjectPushFunctionC12::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostObjectPushFunctionC12::resetSession(CHBMethodSession *session)
{
}

void CMostObjectPushFunctionC11::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
}

void CMostObjectPushFunctionC11::resetSession(CHBMethodSession *session)
{
}

void CMostObjectPushFunctionC02::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostObjectPushFunctionC02::resetSession(CHBMethodSession *session)
{
}

void CMostObjectPushFunctionC01::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CMostObjectPushFunctionC01::resetSession(CHBMethodSession *session)
{
}
