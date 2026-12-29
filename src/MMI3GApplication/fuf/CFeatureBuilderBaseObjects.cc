/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CFeatureRefObject=0x0986d490 _ZN23CPerformanceCheckObjectD2Ev=0x09244ed4 _ZN17CFeatureRefObjectD1Ev=0x08e5a204 _ZN17CFeatureRefObjectD0Ev=0x08e5a224 _ZdlPv=0x0807e414 _ZN17CFeatureRefObjectD2Ev=0x08e5a1e4 _ZTV19CFeatureBuilderBase=0x0986d510 _ZN23CFeatureBuilderBaseBaseD2Ev=0x08e5a6d0 _ZN19CFeatureBuilderBaseD0Ev=0x08e5a710 _ZTV8CGrammar=0x0986d720 _ZN12CGrammarDataD1Ev=0x08e5e0c0 _ZN18CFeatureRefObject2D2Ev=0x08e5e054 _ZN8CGrammarD1Ev=0x08e5e3a4 _ZN8CGrammarD0Ev=0x08e5e3d4 */

#pragma interface

class CFeatureBuilderBaseBase {
public:
    virtual ~CFeatureBuilderBaseBase();
};

class CFeatureBuilderBase : public CFeatureBuilderBaseBase {
public:
    virtual ~CFeatureBuilderBase();
};

class CPerformanceCheckObject {
public:
    virtual ~CPerformanceCheckObject();
};

class CFeatureRefObject : public CPerformanceCheckObject {
public:
    virtual ~CFeatureRefObject();
};

class CFeatureRefObject2 {
public:
    virtual ~CFeatureRefObject2();

    int m_4[25];
};

class CGrammarData {
public:
    ~CGrammarData();

    int m_0;
};

class CGrammar : public CFeatureRefObject2 {
public:
    virtual ~CGrammar();

    CGrammarData m_104;
};

CFeatureRefObject::~CFeatureRefObject()
{
}

CFeatureBuilderBase::~CFeatureBuilderBase()
{
}

CGrammar::~CGrammar()
{
}
