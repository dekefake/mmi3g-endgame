/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV14CDeviatedRoute=0x0941f5bc _ZN13CHRIGroupNodeD2Ev=0x08214bd0 _ZN14CDeviatedRouteD1Ev=0x081fd36c _ZdlPv=0x0807e414 */
#pragma interface

class CHRIGroupNode
{
public:
    virtual ~CHRIGroupNode();
    int m_4[16];
};

class CRouteSectionNode
{
public:
    virtual ~CRouteSectionNode();
    int m_4[69];
};

class CRouteLinkNode
{
public:
    virtual ~CRouteLinkNode();
    int m_4[68];
};

class CDeviatedRoute : public CHRIGroupNode
{
public:
    virtual ~CDeviatedRoute();
    CRouteSectionNode m_sections[16];
    CRouteLinkNode m_links[20];
    CRouteSectionNode m_last[1];
};

CDeviatedRoute::~CDeviatedRoute() {}
