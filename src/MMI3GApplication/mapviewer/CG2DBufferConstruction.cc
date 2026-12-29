/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CGGRSmoothAreaJob=0x09a0e04c _ZN17CGGRLineContainerC2Ev=0x09320a60 _ZN17CGGRSmoothAreaJobC1EjP8CGGRTilePK13CGGRAreaStyle=0x0932008c _ZTV11CGGRAreaJob=0x09a0e0e4 _ZN14CGRAreaJobBaseC2Ev=0x092f2f5c _ZN11CGGRAreaJobC1EjP8CGGRTilePK13CGGRAreaStyle=0x09320a8c _ZN13SGGRFillStyleC2Ev=0x0927d3bc _ZN14SGGRLevelRangeC1Ev=0x092b2040 _ZN13CGGRFillStyleC1ERK13SGGRFillStyle=0x09321030 _ZN10CG2DBufferD1Ev=0x093210ac _ZN17CGGRPositionedJobD1Ev=0x09321800 _ZN11CGGRJobListC1Ev=0x093218b4 */

#pragma interface

class CGGRAreaStyle;
class CGGRTile;

class CG2DBuffer {
public:
    ~CG2DBuffer();
    void clear() __asm__("FUN_09321094");
    void release() __asm__("FUN_093210ac");
};

class CGRAreaJobBase {
public:
    CGRAreaJobBase();
    virtual ~CGRAreaJobBase();

    int m_4[9];
};

class CGGRAreaJob : public CGRAreaJobBase {
public:
    CGGRAreaJob(unsigned int value, CGGRTile *grTile, const CGGRAreaStyle *grAreaStyle);
    virtual ~CGGRAreaJob();

    const CGGRAreaStyle *m_40;
};

class SGGRFillStyle {
public:
    SGGRFillStyle();

    int m_0[13];
};

class SGGRLevelRange {
public:
    SGGRLevelRange();

    int m_0;
};

class CGGRFillStyle : public SGGRFillStyle {
public:
    CGGRFillStyle(const SGGRFillStyle &ggrFillStyle);
    void init(const SGGRFillStyle &ggrFillStyle) __asm__("FUN_09320fbc");

    SGGRLevelRange m_52;
};

class CGGRJobList {
public:
    CGGRJobList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGGRLineContainer {
public:
    CGGRLineContainer();
    virtual ~CGGRLineContainer();

    int m_4[10];
};

class CGGRPositionedJob {
public:
    ~CGGRPositionedJob();

    int m_0;
};

class CGGRSmoothAreaJob : public CGGRLineContainer {
public:
    CGGRSmoothAreaJob(unsigned int value, CGGRTile *grTile, const CGGRAreaStyle *grAreaStyle);
    virtual ~CGGRSmoothAreaJob();

    int m_44;
    int m_48;
    int m_52;
};

CGGRSmoothAreaJob::CGGRSmoothAreaJob(unsigned int value, CGGRTile *grTile, const CGGRAreaStyle *grAreaStyle)
{
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
}

CGGRAreaJob::CGGRAreaJob(unsigned int value, CGGRTile *grTile, const CGGRAreaStyle *grAreaStyle)
{
    m_40 = grAreaStyle;
}

CGGRFillStyle::CGGRFillStyle(const SGGRFillStyle &ggrFillStyle)
{
    init(ggrFillStyle);
}

void CG2DBuffer::release()
{
    clear();
}

CGGRPositionedJob::~CGGRPositionedJob()
{
    m_0 = 0;
}

CGGRJobList::CGGRJobList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
