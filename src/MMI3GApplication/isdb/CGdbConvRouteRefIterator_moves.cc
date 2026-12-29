/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fomit-frame-pointer */
/* asmtree-syms: _ZN11CGdbLineRefC2Ev=0x08cadd54 _ZN20CGdbConvRoutePointerC1Ev=0x08c901b4 _ZN24CGdbConvRouteRefIteratorC1Ev=0x08cbf568 */
class CGdbLineRef {
public:
    CGdbLineRef();
    void clear() __asm__("FUN_08cadd30");
    void setRawRouteReference(unsigned short index, int b, int c) __asm__("FUN_08caddf4");
    void setRawRouteRange(unsigned short index, int atEnd) __asm__("FUN_08cb8a48");

private:
    int m_0[4];
};

class CGdbConvRoutePointer {
public:
    CGdbConvRoutePointer();

    int m_0;
};

class CGdbConvRouteRefIterator : public CGdbLineRef {
public:
    CGdbConvRouteRefIterator();
    void moveBeforeStart() __asm__("FUN_08cbf728");
    void moveBehindEnd() __asm__("FUN_08cbf760");

private:
    CGdbConvRoutePointer m_route;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

CGdbConvRouteRefIterator::CGdbConvRouteRefIterator() : m_20(0), m_24(0), m_28(0), m_32(0)
{
}

void CGdbConvRouteRefIterator::moveBeforeStart()
{
    clear();
    setRawRouteReference(0, -1, 0);
    setRawRouteRange(0, 0);
    m_24 = 0;
    m_28 = 0;
}

void CGdbConvRouteRefIterator::moveBehindEnd()
{
    clear();
    setRawRouteReference(m_20, -1, 0);
    setRawRouteRange(m_20, 1);
    m_24 = 0;
    m_28 = 0;
}
