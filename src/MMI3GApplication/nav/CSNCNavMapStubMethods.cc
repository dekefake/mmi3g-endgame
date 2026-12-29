/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDataBuffer;

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CNavDataBuffer &other) __asm__("FUN_0807d6b4");

    int m_0;
};

class CSNCNavIntersectionZoomStub {
public:
    void notify(unsigned id) __asm__("FUN_08e56c20");

    int m_0[27];
};

class CZoomPosition {
public:
    CZoomPosition &operator=(const CZoomPosition &other) __asm__("FUN_081db978");

    int m_0;
};

class CSNCNavMapStub : public CSNCNavIntersectionZoomStub {
public:
    void setZoomPosition(const CZoomPosition &value) __asm__("FUN_08e56cfc");
    void setNavDataBuffer(const CNavDataBuffer &value) __asm__("FUN_08e56d2c");

private:
    CHBByteBuffer m_108;
    int m_112[5];
    CZoomPosition m_132;
};

void CSNCNavMapStub::setZoomPosition(const CZoomPosition &value)
{
    m_132 = value;
    notify(0xc0000001);
}

void CSNCNavMapStub::setNavDataBuffer(const CNavDataBuffer &value)
{
    m_108 = value;
    notify(0xc0000000);
}
