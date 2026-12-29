/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CHBNetBlockDeviceInfoRequestC1Ev=0x08de90bc _ZN12CHBMprcEventC1Ev=0x08de9112 _ZN12CHBMprcEventD1Ev=0x08de9144 */

class CHBMprcEvent {
public:
    CHBMprcEvent();
    ~CHBMprcEvent();

    short m_0;
    short m_2;
    int m_4;
};

class CHBNetBlockDeviceInfoRequest {
public:
    CHBNetBlockDeviceInfoRequest();

    short m_0;
    signed char m_2;
    signed char m_3;
};

CHBNetBlockDeviceInfoRequest::CHBNetBlockDeviceInfoRequest()
    : m_0(0), m_2(0), m_3(0)
{
}

CHBMprcEvent::CHBMprcEvent()
{
    m_0 = 0;
    m_4 = 0;
}

CHBMprcEvent::~CHBMprcEvent()
{
}
