/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CGRouteSegmentC2Eiiiiii=0x093411e4 */
class CGRouteSegment {
public:
    CGRouteSegment(int value, int value2, int value3, int value4, int value5, int value6);

    int m_pad[4];
    int m_value;
    int m_value2;
};

void handle(CGRouteSegment *, int, int, int, int) __asm__("FUN_0934119c");

CGRouteSegment::CGRouteSegment(int value, int value2, int value3, int value4, int value5, int value6)
{
    handle(this, value3, value4, value5, value6);
    m_value = value;
    m_value2 = value2;
}
