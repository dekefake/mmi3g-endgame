/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CGXvpPaintC2Eiii=0x08d5de98 _ZN11CGLaneShapeC1Ev=0x08d5e238 _ZN11SAIndexListC1Ei=0x08069378 _ZN12CGXvpNoPaintC1Ev=0x08d5dcc8 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN13CGNavPositionC1ERKS_=0x08d65b88 _ZN15CLaneFigureDataC1Ev=0x08d5e1f8 _ZN15CNavGeoPositionC1ERKS_=0x08340424 _ZN16CGMapTrafficAreaC1EiP15CNavGeoPositionS1_i=0x08d65c14 _ZN19CMapviewerInitObj_3C1Ev=0x08d5e1d8 _ZN19CMapviewerInitObj_4C1Ev=0x08d5e218 _ZN5SDataC1Ev=0x08d5e04c _ZTV12CGXvpNoPaint=0x0983ba8c */
#pragma interface

class CGXvpPaint {
public:
    CGXvpPaint(int, int, int);
    ~CGXvpPaint();
    virtual void vf00();
};

class CGXvpNoPaint : public CGXvpPaint {
public:
    CGXvpNoPaint();
};

class SAIndexList {
public:
    SAIndexList(int);
    ~SAIndexList();

    char m_data0[16];
};

class CHBMutexPair {
public:
    CHBMutexPair(int, int);
    ~CHBMutexPair();

    char m_data[4];
};

class SData {
public:
    SData();

    SAIndexList m_0;
    CHBMutexPair m_16;
};

class CMapviewerInitObj_3 {
public:
    CMapviewerInitObj_3();
    ~CMapviewerInitObj_3();

    char m_data0[16];
};

class CLaneFigureData {
public:
    CLaneFigureData();
    ~CLaneFigureData();

    char m_data0[16];
};

class CMapviewerInitObj_4 {
public:
    CMapviewerInitObj_4();
    ~CMapviewerInitObj_4();

    char m_data[4];
};

class CGLaneShape {
public:
    CGLaneShape();

    CMapviewerInitObj_3 m_0;
    CLaneFigureData m_16;
    CMapviewerInitObj_4 m_32;
};

class CNavGeoPosition {
public:
    CNavGeoPosition(const CNavGeoPosition &other);
    ~CNavGeoPosition();

    char m_data0[8];
};

class CGNavPosition {
public:
    CGNavPosition(const CGNavPosition &other);

    int m_0;
    int m_4;
    CNavGeoPosition m_8;
    CNavGeoPosition m_16;
    int m_24;
};

class CGMapTrafficArea {
public:
    CGMapTrafficArea(int value, CNavGeoPosition *navGeoPosition, CNavGeoPosition *navGeoPosition2, int value2);

    int m_0;
    int m_4;
    CNavGeoPosition m_8;
    CNavGeoPosition m_16;
    int m_24;
};

CGXvpNoPaint::CGXvpNoPaint()
    : CGXvpPaint(0, 0, 0)
{
}

SData::SData()
    : m_0(4), m_16(1, 0)
{
}

CGLaneShape::CGLaneShape()
{
}

CGNavPosition::CGNavPosition(const CGNavPosition &other)
    : m_0(other.m_0), m_4(other.m_4), m_8(other.m_8), m_16(other.m_16), m_24(other.m_24)
{
}

CGMapTrafficArea::CGMapTrafficArea(int value, CNavGeoPosition *navGeoPosition, CNavGeoPosition *navGeoPosition2, int value2)
    : m_0(1), m_4(value), m_8(*navGeoPosition), m_16(*navGeoPosition2), m_24(value2)
{
}
