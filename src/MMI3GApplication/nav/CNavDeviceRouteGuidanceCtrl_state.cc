/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN17SRouteSummaryTimeC1EPKc=0x081cfd90 _ZN17SRouteSummaryTimeD1Ev=0x081cfda4 _ZN14CNavDataBufferC1Ei=0x08defe44 _ZN14CNavDataBufferD1Ev=0x08defea8 */

struct SRouteState {
    int m_0[89];
    short m_356;
    char m_358[8];
};

struct SRouteSummaryTime {
    SRouteSummaryTime(const char *source);
    ~SRouteSummaryTime();
    unsigned short m_distance;
    unsigned short m_time;
    int m_4;
};

class CNavDataBuffer
{
public:
    CNavDataBuffer(int size);
    ~CNavDataBuffer();
    void writeShort(short value) __asm__("FUN_08df04ac");
    int m_0[9];
};

class CNavRouteProperty
{
public:
    int setDistance(unsigned short distance) __asm__("FUN_08e16dc4");
    int setTime(unsigned short time) __asm__("FUN_08e16e34");
    int serialize(CNavDataBuffer &buffer) __asm__("FUN_08e16e8c");
    int send() __asm__("FUN_08099b1a");
};

class CNavMostDevice
{
public:
    int m_0[18305];
    CNavRouteProperty m_property;
};

class CNavDeviceRouteGuidanceCtrl
{
public:
    void updateRouteState() __asm__("FUN_081bd410");
    int m_0[41];
    CNavMostDevice *m_device;
    SRouteState *m_state;
};

void CNavDeviceRouteGuidanceCtrl::updateRouteState()
{
    CNavRouteProperty &property = m_device->m_property;
    SRouteSummaryTime summary(m_state->m_358);
    property.setDistance(summary.m_distance);
    property.setTime(summary.m_time);
    CNavDataBuffer buffer(256);
    buffer.writeShort(0);
    if (property.serialize(buffer))
        property.send();
}
