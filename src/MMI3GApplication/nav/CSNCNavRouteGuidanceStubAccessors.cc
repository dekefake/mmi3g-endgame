/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDataBuffer;

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CNavDataBuffer &other) __asm__("FUN_0807d6b4");

    int m_0;
};

class CSNCNavRouteGuidanceStub {
public:
    void notify(unsigned id) __asm__("FUN_08e512dc");
    void setNextManeuverHeader(const CNavDataBuffer &data) __asm__("FUN_08e51ca4");
    void setNextManeuverDescriptor(const CNavDataBuffer &data) __asm__("FUN_08e51cd4");

private:
    int m_0[34];
    CHBByteBuffer m_136;
    int m_140[5];
    CHBByteBuffer m_160;
};

void CSNCNavRouteGuidanceStub::setNextManeuverHeader(const CNavDataBuffer &data)
{
    m_160 = data;
    notify(-1073741818);
}

void CSNCNavRouteGuidanceStub::setNextManeuverDescriptor(const CNavDataBuffer &data)
{
    m_136 = data;
    notify(-1073741819);
}
