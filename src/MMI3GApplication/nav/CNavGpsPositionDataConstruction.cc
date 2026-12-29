/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CNavRGManeuverElement=0x09869958 _ZN21CNavRGManeuverElementD0Ev=0x08e385dc _ZdlPv=0x0807e414 _ZTV19CNavGpsPositionData=0x09869970 _ZN13CNavValueBaseD2Ev=0x0937458c _ZN19CNavGpsPositionDataD1Ev=0x08e3874c _ZN19CNavGpsPositionDataD0Ev=0x08e3876c _ZTV12CNavPosition=0x09869988 _ZN12CNavPositionD1Ev=0x08e38900 _ZN12CNavPositionD0Ev=0x08e38930 */

#pragma interface

class CNavValueBase {
public:
    virtual ~CNavValueBase();
};

class CNavGpsPositionData : public CNavValueBase {
public:
    virtual ~CNavGpsPositionData();
};

class CNavPosition : public CNavValueBase {
public:
    virtual ~CNavPosition();

    int m_4;
    CNavGpsPositionData m_8;
};

class CNavRGManeuverElement {
public:
    virtual ~CNavRGManeuverElement();
};

CNavRGManeuverElement::~CNavRGManeuverElement()
{
}

CNavGpsPositionData::~CNavGpsPositionData()
{
}

CNavPosition::~CNavPosition()
{
}
