/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CLanePointC1Ev=0x082944c0 _ZN12CSideElementC1ER13CSegmentRangei=0x082950e8 _ZN16CSideElementDataC1Ev=0x082950c4 */
class CSegmentRange;

class CSideElementData {
public:
    CSideElementData();

    char m_data0[448];
};

class CLanePoint {
public:
    CLanePoint();

    char m_data0[44];
};

class CSideElement {
public:
    CSideElement(CSegmentRange &segmentRange, int value);

    CSegmentRange *m_0;
    int m_4;
    short m_8;
    char m_unused10[2];
    int m_12;
    CSideElementData m_16;
    CLanePoint m_464;
    CLanePoint m_508;
    int m_552;
};

CSideElement::CSideElement(CSegmentRange &segmentRange, int value)
    : m_0(&segmentRange), m_4(value), m_8(-1), m_12(0), m_552(0)
{
}
