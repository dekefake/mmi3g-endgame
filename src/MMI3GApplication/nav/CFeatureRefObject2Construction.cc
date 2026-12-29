/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV22CFeatureRefSetElements=0x0986d5e0 _ZN26CFeatureRefSetElementsDataD1Ev=0x08e5c20c _ZN16CSetElementsBaseD2Ev=0x08e729a8 _ZN22CFeatureRefSetElementsD1Ev=0x08e5c298 _ZN22CFeatureRefSetElementsD0Ev=0x08e5c260 _ZdlPv=0x0807e414 _ZTV16CGrammarFeatures=0x0986d6bc _ZN14CNode2PathBaseD2Ev=0x08c7b75c _ZN16CGrammarFeaturesD1Ev=0x08e5cc54 _ZN16CGrammarFeaturesD0Ev=0x08e5cc84 _ZTV18CGrammarReaderData=0x0986d6f0 _ZN9CHBStringD1Ev=0x08077774 _ZN18CGrammarReaderDataD0Ev=0x08e5cf8c _ZTV18CFeatureRefObject2=0x0986d774 _ZN22CFeatureRefObject2BaseD2Ev=0x08e63218 _ZN18CFeatureRefObject2D1Ev=0x08e5e074 _ZN18CFeatureRefObject2D0Ev=0x08e5e094 _ZN18CFeatureRefObject2D2Ev=0x08e5e054 */
#include "CHBString.h"

#pragma interface

class CFeatureRefObject2Base {
public:
    virtual ~CFeatureRefObject2Base();
};

class CFeatureRefObject2 : public CFeatureRefObject2Base {
public:
    virtual ~CFeatureRefObject2();
};

class CSetElementsBase {
public:
    virtual ~CSetElementsBase();
};

class CFeatureRefSetElementsData {
public:
    ~CFeatureRefSetElementsData();

    int m_0;
};

class CFeatureRefSetElements : public CSetElementsBase {
public:
    virtual ~CFeatureRefSetElements();

    CFeatureRefSetElementsData m_4;
};

class CNode2PathBase {
public:
    virtual ~CNode2PathBase();
};

class CGrammarFeatures : public CNode2PathBase {
public:
    virtual ~CGrammarFeatures();
    void release() __asm__("FUN_08c7b70c");
};

class CGrammarReaderData : public CNode2PathBase {
public:
    virtual ~CGrammarReaderData();
    void release() __asm__("FUN_08c7b70c");

    int m_4[17];
    CHBString m_72;
};

CFeatureRefSetElements::~CFeatureRefSetElements()
{
}

CGrammarFeatures::~CGrammarFeatures()
{
    release();
}

CGrammarReaderData::~CGrammarReaderData()
{
    release();
}

CFeatureRefObject2::~CFeatureRefObject2()
{
}
