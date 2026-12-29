/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CNavGpsPositionData=0x09869970 _ZN13CNavValueBaseC2Ev=0x09374574 _ZN19CNavGpsPositionDataC1Ev=0x08e38720 _ZTV12CNavPosition=0x09869988 _ZN12CNavPositionC1Ev=0x08e388b8 */

#pragma interface

class CNavValueBase {
public:
    CNavValueBase();
    virtual ~CNavValueBase();
};

class CNavGpsPositionData : public CNavValueBase {
public:
    CNavGpsPositionData();
    virtual ~CNavGpsPositionData();

    int m_4;
    int m_8;
};

class CNavPosition : public CNavValueBase {
public:
    CNavPosition();
    virtual ~CNavPosition();

    short m_latitude;
    short m_6;
    CNavGpsPositionData m_8;
    signed char m_20;
    char m_21;
    short m_22;
};

CNavGpsPositionData::CNavGpsPositionData()
{
    m_4 = 0;
    m_8 = 0;
}

CNavPosition::CNavPosition()
    : m_latitude(0), m_20(0), m_22(0)
{
}
