/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGMapAxisParallelRect=0x09833974 _ZN13CGMapRectBaseC2Ev=0x08d36008 _ZN21CGMapAxisParallelRectC1ERK14CGMapRectPointS2_=0x08d372cc */

#pragma interface

class CGMapRectPoint;

class CGMapRectBase {
public:
    CGMapRectBase();
    virtual ~CGMapRectBase();
};

class CGMapAxisParallelRect : public CGMapRectBase {
public:
    CGMapAxisParallelRect(const CGMapRectPoint &mapRectPoint1, const CGMapRectPoint &mapRectPoint2);
    virtual ~CGMapAxisParallelRect();
    CGMapAxisParallelRect &normalize() __asm__("FUN_08d37244");

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CGMapRectPoint {
public:
    int m_0;
    int m_4;
};

CGMapAxisParallelRect::CGMapAxisParallelRect(const CGMapRectPoint &mapRectPoint1, const CGMapRectPoint &mapRectPoint2)
{
    m_4 = mapRectPoint1.m_0;
    m_8 = mapRectPoint1.m_4;
    m_12 = mapRectPoint2.m_0;
    m_16 = mapRectPoint2.m_4;
    normalize();
}
