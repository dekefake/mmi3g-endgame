/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17CHBFunctionMethodD2Ev=0x080ab768 _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZTV22CNavigationFunction103=0x0985c038 _ZN22CNavigationFunction103D1Ev=0x08df6728 _ZTV22CNavigationFunction23D=0x0985c760 _ZN22CNavigationFunction23DD1Ev=0x08df8a84 _ZTV22CNavigationFunctionF31=0x0985c8e8 _ZN22CNavigationFunctionF31D1Ev=0x08df9a88 _ZN13CHBParaStreamD1Ev=0x0809b908 _ZTV22CNavigationFunction444=0x0985cc50 _ZN22CNavigationFunction444D1Ev=0x08dfb950 _ZTV22CNavigationFunctionF45=0x0985cce8 _ZN22CNavigationFunctionF45D1Ev=0x08dfbbd8 _ZTV22CNavigationFunction452=0x0985cfa0 _ZN22CNavigationFunction452D1Ev=0x08dfd15c _ZN11CHBParaBoolD1Ev=0x0809e644 _ZTV22CNavigationFunctionF52=0x0985d298 _ZN22CNavigationFunctionF52D1Ev=0x08dff07c */

#pragma interface
#include "CHBFunctionMethod.h"
#include "../CHBParaStream.h"
#include "../CHBParaTag.h"
#include "CHBParaBool.h"

class CNavigationFunction103 : public CHBFunctionMethod {
public:
    CNavigationFunction103();
    virtual ~CNavigationFunction103();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavigationFunction23D : public CHBFunctionMethod {
public:
    CNavigationFunction23D();
    virtual ~CNavigationFunction23D();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CNavigationFunctionF31 : public CHBFunctionMethod {
public:
    CNavigationFunctionF31();
    virtual ~CNavigationFunctionF31();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
};

class CNavigationFunction444 : public CHBFunctionMethod {
public:
    CNavigationFunction444();
    virtual ~CNavigationFunction444();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
};

class CNavigationFunctionF45 : public CHBFunctionMethod {
public:
    CNavigationFunctionF45();
    virtual ~CNavigationFunctionF45();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavigationFunction452 : public CHBFunctionMethod {
public:
    CNavigationFunction452();
    virtual ~CNavigationFunction452();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaTag m_parameter1;
    CHBParaStream m_parameter2;
};

class CNavigationFunctionF52 : public CHBFunctionMethod {
public:
    CNavigationFunctionF52();
    virtual ~CNavigationFunctionF52();
    virtual void resetSession(CHBMethodSession *session);

    CHBParaStream m_parameter1;
    CHBParaBool m_parameter2;
};

CNavigationFunction103::~CNavigationFunction103()
{
}

CNavigationFunction23D::~CNavigationFunction23D()
{
}

CNavigationFunctionF31::~CNavigationFunctionF31()
{
}

CNavigationFunction444::~CNavigationFunction444()
{
}

CNavigationFunctionF45::~CNavigationFunctionF45()
{
}

CNavigationFunction452::~CNavigationFunction452()
{
}

CNavigationFunctionF52::~CNavigationFunctionF52()
{
}
