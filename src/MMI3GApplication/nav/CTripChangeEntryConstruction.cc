/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CLaneEntry=0x09869f78 _ZN13CNavValueBaseC2Ev=0x09374574 _ZN14CLaneEntryDataC1Ev=0x08e3d960 _ZN10CLaneEntryC1Ev=0x08e3c57c _ZTV15SNavGpsPosition=0x09869fa8 _ZN19CNavGpsPositionDataC1Ev=0x08e38720 _ZN17CNavManeuverValueC1Ev=0x08e3ccb4 _ZN13CNavDateValueC1Ev=0x08e3eb80 _ZN13CNavTimeValueC1Ev=0x08e3f27c _ZN15SNavGpsPositionC1Ev=0x08e3ca5c _ZTV16CTripChangeEntry=0x09869ff0 _ZN16CTripChangeEntryC1Ev=0x08e3d170 _ZN16CTripChangeEntryD1Ev=0x08e3d18c */

#pragma interface

class CNavValueBase {
public:
    CNavValueBase();
    virtual ~CNavValueBase();
};

class CLaneEntryData {
public:
    CLaneEntryData();

    int m_0;
};

class CLaneEntry : public CNavValueBase {
public:
    CLaneEntry();
    virtual ~CLaneEntry();

    int m_4;
    CLaneEntryData m_8;
    int m_12[4];
    int m_28;
};

class CNavDateValue {
public:
    CNavDateValue();

    int m_0;
};

class CNavGpsPositionData {
public:
    CNavGpsPositionData();

    int m_0;
};

class CNavManeuverValue {
public:
    CNavManeuverValue();

    int m_0;
};

class CNavTimeValue {
public:
    CNavTimeValue();

    int m_0;
};

class CTripChangeEntry {
public:
    CTripChangeEntry();
    virtual ~CTripChangeEntry();

    int m_4;
    int m_8;
};

class SNavGpsPosition : public CNavValueBase {
public:
    SNavGpsPosition();
    virtual ~SNavGpsPosition();

    CNavGpsPositionData m_4;
    int m_8[2];
    CNavManeuverValue m_16;
    int m_20[3];
    CNavDateValue m_32;
    int m_36;
    CNavTimeValue m_40;
};

CLaneEntry::CLaneEntry()
    : m_4(0), m_28(0)
{
}

SNavGpsPosition::SNavGpsPosition()
{
}

CTripChangeEntry::CTripChangeEntry()
{
    m_4 = 0;
    m_8 = 0;
}

CTripChangeEntry::~CTripChangeEntry()
{
}
