/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CNavRGManeuverElement=0x09869958 _ZN21CNavRGManeuverElementD1Ev=0x08e385c4 _ZTV17CNavMetricSystems=0x098699a0 _ZN12CChannelListC1Ei=0x081b5dbc _ZN17CNavMetricSystemsC1Ev=0x08e38b28 */

#pragma interface

class CChannelList {
public:
    CChannelList(int value);

    int m_0;
};

class CNavMetricSystems {
public:
    CNavMetricSystems();
    virtual ~CNavMetricSystems();

    int m_4;
    CChannelList m_8;
};

class CNavRGManeuverElement {
public:
    virtual ~CNavRGManeuverElement();
};

CNavRGManeuverElement::~CNavRGManeuverElement()
{
}

CNavMetricSystems::CNavMetricSystems()
    : m_4(1), m_8(4)
{
}
