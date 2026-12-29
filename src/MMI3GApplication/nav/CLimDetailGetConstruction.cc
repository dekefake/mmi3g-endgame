/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV32CLimLocationDescriptionTransform=0x0991bbec _ZN12CLimFunctionD2Ev=0x08f03f44 _ZN32CLimLocationDescriptionTransformD0Ev=0x08efc078 _ZdlPv=0x0807e414 _ZTV20CLimSDSTranslateList=0x0991c038 _ZN16CLimDescriptionsD1Ev=0x0938c01c _ZN20CLimSDSTranslateListD1Ev=0x08efe320 _ZN20CLimSDSTranslateListD0Ev=0x08efe358 _ZTV18CLimSDSGetListInfo=0x0991c18c _ZN18CLimSDSGetListInfoD1Ev=0x08efe7cc _ZN18CLimSDSGetListInfoD0Ev=0x08efe800 _ZTV13CLimKillRoute=0x0991c990 _ZN13CLimKillRouteD0Ev=0x08f00284 _ZTV21CLimSelectionCriteria=0x0991cbb8 _ZN21CLimSelectionCriteriaD0Ev=0x08f00d40 _ZTV13CLimDetailGet=0x0991cd6c _ZN13CLimDetailGetD1Ev=0x08f015cc _ZN13CLimDetailGetD0Ev=0x08f01600 _ZTV11CLimListGet=0x0991d3a8 _ZN27CLwtPoiSearchListResultDataD1Ev=0x0938aec4 _ZN11CLimListGetD1Ev=0x08f03420 _ZN11CLimListGetD0Ev=0x08f03460 */

#pragma interface

class CLimDescriptions {
public:
    ~CLimDescriptions();

    int m_0;
};

class CLimFunction {
public:
    virtual ~CLimFunction();

    int m_4[7];
};

class CLimDetailGet : public CLimFunction {
public:
    virtual ~CLimDetailGet();

    CLimDescriptions m_32;
    int m_36[5];
    int m_56;
};

class CLimKillRoute : public CLimFunction {
public:
    virtual ~CLimKillRoute();

    int m_32;
};

class CLwtPoiSearchListResultData {
public:
    ~CLwtPoiSearchListResultData();

    int m_0;
};

class CLimListGet : public CLimFunction {
public:
    virtual ~CLimListGet();

    CLimDescriptions m_32;
    int m_36[5];
    int m_56;
    CLwtPoiSearchListResultData m_60;
};

class CLimLocationDescriptionTransform : public CLimFunction {
public:
    virtual ~CLimLocationDescriptionTransform();

    int m_32;
    int m_36;
};

class CLimSDSGetListInfo : public CLimFunction {
public:
    virtual ~CLimSDSGetListInfo();

    CLimDescriptions m_32;
    int m_36[5];
    int m_56;
};

class CLimSDSTranslateList : public CLimFunction {
public:
    virtual ~CLimSDSTranslateList();

    int m_32;
    CLimDescriptions m_36;
    int m_40[5];
    int m_60;
};

class CLimSelectionCriteria : public CLimFunction {
public:
    virtual ~CLimSelectionCriteria();

    int m_32;
};

CLimLocationDescriptionTransform::~CLimLocationDescriptionTransform()
{
    m_32 = 0;
    m_36 = 0;
}

CLimSDSTranslateList::~CLimSDSTranslateList()
{
    m_60 = 0;
    m_32 = 0;
}

CLimSDSGetListInfo::~CLimSDSGetListInfo()
{
    m_56 = 0;
}

CLimKillRoute::~CLimKillRoute()
{
    m_32 = 0;
}

CLimSelectionCriteria::~CLimSelectionCriteria()
{
    m_32 = 0;
}

CLimDetailGet::~CLimDetailGet()
{
    m_56 = 0;
}

CLimListGet::~CLimListGet()
{
    m_56 = 0;
}
