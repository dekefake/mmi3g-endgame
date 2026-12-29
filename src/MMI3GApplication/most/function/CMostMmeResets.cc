/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN19CMostMmeFunction1205resetEv=0x09004d3c _ZN19CMostMmeFunction12012resetSessionEP16CHBMethodSession=0x09004dd4 _ZN19CMostMmeFunction1215resetEv=0x09005138 _ZN19CMostMmeFunction12112resetSessionEP16CHBMethodSession=0x090051f0 _ZN19CMostMmeFunction1225resetEv=0x090055b0 _ZN19CMostMmeFunction12212resetSessionEP16CHBMethodSession=0x09005668 _ZN19CMostMmeFunction1255resetEv=0x090062a4 _ZN19CMostMmeFunction12512resetSessionEP16CHBMethodSession=0x09006378 */

#pragma interface
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBFunctionMethodUnclassified.h"

class CMostMmeFunction120 : public CHBFunctionMethodUnclassified {
public:
    CMostMmeFunction120();
    virtual ~CMostMmeFunction120();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CMostMmeFunction121 : public CHBFunctionMethodUnclassified {
public:
    CMostMmeFunction121();
    virtual ~CMostMmeFunction121();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostMmeFunction122 : public CHBFunctionMethodUnclassified {
public:
    CMostMmeFunction122();
    virtual ~CMostMmeFunction122();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaStream m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
};

class CMostMmeFunction125 : public CHBFunctionMethodUnclassified {
public:
    CMostMmeFunction125();
    virtual ~CMostMmeFunction125();
    virtual void reset();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
    CHBParaTag m_parameter7;
    CHBParaTag m_parameter8;
};

void CMostMmeFunction120::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
}

void CMostMmeFunction120::resetSession(CHBMethodSession *session)
{
}

void CMostMmeFunction121::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CMostMmeFunction121::resetSession(CHBMethodSession *session)
{
}

void CMostMmeFunction122::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
}

void CMostMmeFunction122::resetSession(CHBMethodSession *session)
{
}

void CMostMmeFunction125::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_parameter7.initialize();
    m_parameter8.initialize();
}

void CMostMmeFunction125::resetSession(CHBMethodSession *session)
{
}
