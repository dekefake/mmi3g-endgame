/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN22CMostCommonFunction1015resetEv=0x08e3fdf0 _ZN22CMostCommonFunction10112resetSessionEP16CHBMethodSession=0x08e3fe94 _ZN22CMostCommonFunction1025resetEv=0x08e40150 _ZN22CMostCommonFunction10212resetSessionEP16CHBMethodSession=0x08e401d8 _ZN22CMostCommonFunction1055resetEv=0x08e40714 _ZN22CMostCommonFunction10512resetSessionEP16CHBMethodSession=0x08e407b8 _ZN22CMostCommonFunction1065resetEv=0x08e40a38 _ZN22CMostCommonFunction10612resetSessionEP16CHBMethodSession=0x08e40ac0 _ZN22CMostCommonFunctionFE15resetEv=0x08e40da8 _ZN22CMostCommonFunctionFE112resetSessionEP16CHBMethodSession=0x08e40e60 _ZN22CMostCommonFunctionFE25resetEv=0x08e4127c _ZN22CMostCommonFunctionFE212resetSessionEP16CHBMethodSession=0x08e41320 _ZN22CMostCommonFunctionFE35resetEv=0x08e416f4 _ZN22CMostCommonFunctionFE312resetSessionEP16CHBMethodSession=0x08e417ac _ZN22CMostCommonFunctionFE45resetEv=0x08e41b8c _ZN22CMostCommonFunctionFE412resetSessionEP16CHBMethodSession=0x08e41c30 */

#pragma interface
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"

class CMostCommonFunction101 : public CHBFunctionMethodUnclassified {
public:
    CMostCommonFunction101();
    virtual ~CMostCommonFunction101();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostCommonFunction102 : public CHBFunctionMethodUnclassified {
public:
    CMostCommonFunction102();
    virtual ~CMostCommonFunction102();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostCommonFunction105 : public CHBFunctionMethodUnclassified {
public:
    CMostCommonFunction105();
    virtual ~CMostCommonFunction105();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostCommonFunction106 : public CHBFunctionMethodUnclassified {
public:
    CMostCommonFunction106();
    virtual ~CMostCommonFunction106();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CMostCommonFunctionFE1 : public CHBFunctionMethodUnclassified {
public:
    CMostCommonFunctionFE1();
    virtual ~CMostCommonFunctionFE1();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostCommonFunctionFE2 : public CHBFunctionMethodUnclassified {
public:
    CMostCommonFunctionFE2();
    virtual ~CMostCommonFunctionFE2();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

class CMostCommonFunctionFE3 : public CHBFunctionMethodUnclassified {
public:
    CMostCommonFunctionFE3();
    virtual ~CMostCommonFunctionFE3();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostCommonFunctionFE4 : public CHBFunctionMethodUnclassified {
public:
    CMostCommonFunctionFE4();
    virtual ~CMostCommonFunctionFE4();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
};

void CMostCommonFunction101::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostCommonFunction101::resetSession(CHBMethodSession *session)
{
}

void CMostCommonFunction102::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CMostCommonFunction102::resetSession(CHBMethodSession *session)
{
}

void CMostCommonFunction105::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostCommonFunction105::resetSession(CHBMethodSession *session)
{
}

void CMostCommonFunction106::reset()
{
    vf2c();
    m_parameter1.initialize();
}

void CMostCommonFunction106::resetSession(CHBMethodSession *session)
{
}

void CMostCommonFunctionFE1::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CMostCommonFunctionFE1::resetSession(CHBMethodSession *session)
{
}

void CMostCommonFunctionFE2::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostCommonFunctionFE2::resetSession(CHBMethodSession *session)
{
}

void CMostCommonFunctionFE3::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CMostCommonFunctionFE3::resetSession(CHBMethodSession *session)
{
}

void CMostCommonFunctionFE4::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
}

void CMostCommonFunctionFE4::resetSession(CHBMethodSession *session)
{
}
