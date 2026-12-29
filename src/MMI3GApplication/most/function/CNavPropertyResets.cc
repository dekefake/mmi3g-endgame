/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN15CNavFunction27a5resetEv=0x08e0546c _ZN15CNavFunction44a5resetEv=0x08e07298 _ZN15CNavFunction47e5resetEv=0x08e06668 _ZN15CNavFunctiond3d5resetEv=0x08e124d0 _ZN15CNavFunctiond675resetEv=0x08e02240 _ZN15CNavFunctione215resetEv=0x08e09e0c _ZN15CNavFunctionf015resetEv=0x08e13000 _ZN15CNavFunctionf305resetEv=0x08df994c _ZN15CNavFunctionf4d5resetEv=0x08e19488 _ZN15CNavFunctionf7f5resetEv=0x08e06938 _ZN15CNavFunctionf9a5resetEv=0x08e0f0fc _ZN15CNavFunctionf9b5resetEv=0x08e0f390 _ZN15CNavFunctionfce5resetEv=0x08e135e4 */
#pragma interface
#include "../../hb/CHBFunctionPropUnclassified.h"
#include "../CHBParaString.h"
#include "../CHBParaTag.h"
#include "CHBParaBool.h"

class CNavFunction27a : public CHBFunctionPropUnclassified {
public:
    CNavFunction27a();
    virtual ~CNavFunction27a();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaBool m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CNavFunction44a : public CHBFunctionPropUnclassified {
public:
    CNavFunction44a();
    virtual ~CNavFunction44a();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CNavFunction47e : public CHBFunctionPropUnclassified {
public:
    CNavFunction47e();
    virtual ~CNavFunction47e();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavFunctiond3d : public CHBFunctionPropUnclassified {
public:
    CNavFunctiond3d();
    virtual ~CNavFunctiond3d();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaString m_parameter6;
    CHBParaString m_parameter7;
    CHBParaTag m_parameter8;
};

class CNavFunctiond67 : public CHBFunctionPropUnclassified {
public:
    CNavFunctiond67();
    virtual ~CNavFunctiond67();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CNavFunctione21 : public CHBFunctionPropUnclassified {
public:
    CNavFunctione21();
    virtual ~CNavFunctione21();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
    CHBParaTag m_parameter5;
    CHBParaTag m_parameter6;
};

class CNavFunctionf01 : public CHBFunctionPropUnclassified {
public:
    CNavFunctionf01();
    virtual ~CNavFunctionf01();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavFunctionf30 : public CHBFunctionPropUnclassified {
public:
    CNavFunctionf30();
    virtual ~CNavFunctionf30();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaString m_parameter3;
    CHBParaTag m_parameter4;
};

class CNavFunctionf4d : public CHBFunctionPropUnclassified {
public:
    CNavFunctionf4d();
    virtual ~CNavFunctionf4d();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CNavFunctionf7f : public CHBFunctionPropUnclassified {
public:
    CNavFunctionf7f();
    virtual ~CNavFunctionf7f();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
    CHBParaTag m_parameter3;
    CHBParaTag m_parameter4;
};

class CNavFunctionf9a : public CHBFunctionPropUnclassified {
public:
    CNavFunctionf9a();
    virtual ~CNavFunctionf9a();
    virtual void reset();

private:
    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavFunctionf9b : public CHBFunctionPropUnclassified {
public:
    CNavFunctionf9b();
    virtual ~CNavFunctionf9b();
    virtual void reset();

private:
    CHBParaString m_parameter1;
    CHBParaTag m_parameter2;
};

class CNavFunctionfce : public CHBFunctionPropUnclassified {
public:
    CNavFunctionfce();
    virtual ~CNavFunctionfce();
    virtual void reset();

private:
    CHBParaTag m_parameter1;
    CHBParaTag m_parameter2;
};

void CNavFunction27a::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CNavFunction44a::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CNavFunction47e::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavFunctiond3d::reset()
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
    m_196 = 0;
}

void CNavFunctiond67::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_196 = 0;
}

void CNavFunctione21::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_parameter5.initialize();
    m_parameter6.initialize();
    m_196 = 0;
}

void CNavFunctionf01::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavFunctionf30::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CNavFunctionf4d::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CNavFunctionf7f::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_parameter3.initialize();
    m_parameter4.initialize();
    m_196 = 0;
}

void CNavFunctionf9a::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavFunctionf9b::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}

void CNavFunctionfce::reset()
{
    vf2c();
    m_parameter1.initialize();
    m_parameter2.initialize();
    m_196 = 0;
}
