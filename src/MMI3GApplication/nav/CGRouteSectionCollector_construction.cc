/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CGRouteCollectorC1Ev=0x08d86ba4 _ZN18CGNavAppAttributeKC1Ev=0x080fe408 _ZN21CGRouteBlockCollectorC1Ev=0x08d86b48 _ZN23CGRouteSectionCollectorC1Ev=0x08d86aa4 _ZN24CGRoutePreviousCollectorC1Ev=0x08d86b00 _ZN27CGRouteAlternativeCollectorC1Ev=0x08d86b24 _ZN27CGRouteDestinationCollectorC1Ev=0x08d86bc8 _ZTV16CGRouteCollector=0x098455c0 _ZTV21CGRouteBlockCollector=0x09845628 _ZTV23CGRouteSectionCollector=0x098456f8 _ZTV24CGRoutePreviousCollector=0x09845690 _ZTV27CGRouteAlternativeCollector=0x0984565c _ZTV27CGRouteDestinationCollector=0x0984558c */
#pragma interface

class CGNavAppAttributeK {
public:
    CGNavAppAttributeK();

    char m_data[4];
};

class CGRouteSectionCollector {
public:
    CGRouteSectionCollector();
    virtual void vf00();

    int m_4;
    CGNavAppAttributeK m_8;
};

class CGRoutePreviousCollector {
public:
    CGRoutePreviousCollector();
    virtual void vf00();

    int m_4;
    CGNavAppAttributeK m_8;
};

class CGRouteAlternativeCollector {
public:
    CGRouteAlternativeCollector();
    virtual void vf00();

    int m_4;
    CGNavAppAttributeK m_8;
};

class CGRouteBlockCollector {
public:
    CGRouteBlockCollector();
    virtual void vf00();

    int m_4;
    CGNavAppAttributeK m_8;
};

class CGRouteCollector {
public:
    CGRouteCollector();
    virtual void vf00();

    int m_4;
    CGNavAppAttributeK m_8;
};

class CGRouteDestinationCollector {
public:
    CGRouteDestinationCollector();
    virtual void vf00();

    int m_4;
    CGNavAppAttributeK m_8;
};

CGRouteSectionCollector::CGRouteSectionCollector()
    : m_4(0)
{
}

CGRoutePreviousCollector::CGRoutePreviousCollector()
    : m_4(0)
{
}

CGRouteAlternativeCollector::CGRouteAlternativeCollector()
    : m_4(0)
{
}

CGRouteBlockCollector::CGRouteBlockCollector()
    : m_4(0)
{
}

CGRouteCollector::CGRouteCollector()
    : m_4(0)
{
}

CGRouteDestinationCollector::CGRouteDestinationCollector()
    : m_4(0)
{
}
