/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDataBuffer;

class CGpsTime {
public:
    CGpsTime &operator=(const CNavDataBuffer &other) __asm__("FUN_08df096c");

    int m_0;
};

class CSNCNavMapRouteDisplayStub {
public:
    void doSegmentChanged(int value7) __asm__("FUN_08e563c8");
    void segmentChanged(const CNavDataBuffer &data) __asm__("FUN_08e5644c");

private:
    int m_0[27];
    CGpsTime m_108;
};

void CSNCNavMapRouteDisplayStub::segmentChanged(const CNavDataBuffer &data)
{
    m_108 = data;
    doSegmentChanged(-1073741824);
}
