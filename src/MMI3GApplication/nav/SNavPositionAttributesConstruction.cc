/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CPositionInfoBaseC2Ev=0x081d5acc _ZN13CPositionInfoC1ERKS_=0x081d5b1c _ZN19SNavVehiclePositionD1Ev=0x081d5c24 _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN22SNavPositionAttributesC1Ev=0x081d5c34 _ZN14CNavDataBufferD1Ev=0x08defea8 _ZN22SNavPositionAttributesD1Ev=0x081d5c68 _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN22SNavCarDisplayPositionD1Ev=0x081d5d0c */

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CNavDataBuffer {
public:
    CNavDataBuffer(int value);
    ~CNavDataBuffer();

    int m_0;
};

class CPositionInfoBase {
public:
    CPositionInfoBase();

    int m_0;
};

class CPositionInfo : public CPositionInfoBase {
public:
    CPositionInfo(const CPositionInfo &other);
};

class SNavCarDisplayPosition {
public:
    ~SNavCarDisplayPosition();

    int m_0[9];
    CGSegmentId m_36;
};

class SNavPositionAttributes {
public:
    SNavPositionAttributes();
    ~SNavPositionAttributes();

    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
    signed char m_4;
    signed char m_5;
    short m_6;
    CNavDataBuffer m_8;
};

class SNavVehiclePosition {
public:
    ~SNavVehiclePosition();
};

CPositionInfo::CPositionInfo(const CPositionInfo &other)
{
}

SNavVehiclePosition::~SNavVehiclePosition()
{
}

SNavPositionAttributes::SNavPositionAttributes()
    : m_0(0), m_1(0), m_2(0), m_3(0), m_4(0), m_5(0), m_8(256)
{
}

SNavPositionAttributes::~SNavPositionAttributes()
{
}

SNavCarDisplayPosition::~SNavCarDisplayPosition()
{
}
