/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CLimFunctionD2Ev=0x08f03f44 _ZN13CLimKillRouteD1Ev=0x08f00260 _ZN21CLimSelectionCriteriaD1Ev=0x08f00d1c _ZN32CLimLocationDescriptionTransformD1Ev=0x08efc054 _ZTV13CLimKillRoute=0x0991c990 _ZTV21CLimSelectionCriteria=0x0991cbb8 _ZTV32CLimLocationDescriptionTransform=0x0991bbec _ZdlPv=0x0807e414 */
#pragma interface

class CLimFunction {
public:
    virtual ~CLimFunction();

    int m_4[7];
};

class CLimLocationDescriptionTransform : public CLimFunction {
public:
    virtual ~CLimLocationDescriptionTransform();

private:
    int m_32;
    int m_36;
};

CLimLocationDescriptionTransform::~CLimLocationDescriptionTransform()
{
    m_32 = 0;
    m_36 = 0;
}

class CLimKillRoute : public CLimFunction {
public:
    virtual ~CLimKillRoute();

private:
    int m_32;
};

CLimKillRoute::~CLimKillRoute()
{
    m_32 = 0;
}

class CLimSelectionCriteria : public CLimFunction {
public:
    virtual ~CLimSelectionCriteria();

private:
    int m_32;
};

CLimSelectionCriteria::~CLimSelectionCriteria()
{
    m_32 = 0;
}
