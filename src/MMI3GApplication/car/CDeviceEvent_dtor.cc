/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CDeviceEventD1Ev=0x087487f4 _ZN16CDeviceEventDataD1Ev=0x08744cb0 */
class CDeviceEventData {
public:
    ~CDeviceEventData();

private:
    int m_data[7];
};

class CDeviceEvent {
public:
    ~CDeviceEvent();

private:
    CDeviceEventData m_event;
    CDeviceEventData m_previous;
};

CDeviceEvent::~CDeviceEvent()
{
}
