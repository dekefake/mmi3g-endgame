/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CHBDeviceEventC1EiiRK18CHBDeviceEventData=0x08c839f0 _ZN16CHBInternalEventC2Ev=0x08075b40 _ZTV14CHBDeviceEvent=0x09808dc8 memcpy=0x08049910 */
#pragma interface

class CHBDeviceEventData;

class CHBInternalEvent {
public:
    CHBInternalEvent();
    virtual void vf00();

    char m_unused4[16];
};

class CHBDeviceEvent : public CHBInternalEvent {
public:
    CHBDeviceEvent(int value, int value2, const CHBDeviceEventData &hbDeviceEventData);

    char m_20[24];
    int m_44;
    int m_48;
};

extern "C" {
void *memcpy(void *dst, const void *src, unsigned size);
}

CHBDeviceEvent::CHBDeviceEvent(int value, int value2, const CHBDeviceEventData &hbDeviceEventData)
{
    memcpy(m_20, &hbDeviceEventData, 24);
    m_44 = value;
    m_48 = value2;
}
