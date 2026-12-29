/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGNavDevLaneInfos=0x09869f90 _ZN20CNavDevLaneInfosDataD1Ev=0x08e3c7d0 _ZN17CGNavDevLaneInfosD1Ev=0x08e3c860 _ZTV15SNavGpsPosition=0x09869fa8 _ZN13CNavTimeValueD1Ev=0x08e3f2b0 _ZN13CNavDateValueD1Ev=0x08e3ebb8 _ZN17CNavManeuverValueD1Ev=0x08e3ccf8 _ZN19CNavGpsPositionDataD1Ev=0x08e3874c _ZN13CNavValueBaseD2Ev=0x0937458c _ZN15SNavGpsPositionD1Ev=0x08e3cab0 */

#pragma interface

class CNavDevLaneInfosData {
public:
    ~CNavDevLaneInfosData();

    int m_0;
};

class CGNavDevLaneInfos {
public:
    virtual ~CGNavDevLaneInfos();
    void release() __asm__("FUN_0937458c");

    CNavDevLaneInfosData m_4;
};

class CNavDateValue {
public:
    ~CNavDateValue();

    int m_0;
};

class CNavGpsPositionData {
public:
    ~CNavGpsPositionData();

    int m_0;
};

class CNavManeuverValue {
public:
    ~CNavManeuverValue();

    int m_0;
};

class CNavTimeValue {
public:
    ~CNavTimeValue();

    int m_0;
};

class CNavValueBase {
public:
    virtual ~CNavValueBase();
};

class SNavGpsPosition : public CNavValueBase {
public:
    virtual ~SNavGpsPosition();

    CNavGpsPositionData m_4;
    int m_8[2];
    CNavManeuverValue m_16;
    int m_20[3];
    CNavDateValue m_32;
    int m_36;
    CNavTimeValue m_40;
};

CGNavDevLaneInfos::~CGNavDevLaneInfos()
{
    release();
}

SNavGpsPosition::~SNavGpsPosition()
{
}
