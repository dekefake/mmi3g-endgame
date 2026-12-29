/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV26CHBServiceRequestEventBase=0x093d5004 _ZN14CHBEventObjectC2Ev=0x08076060 _ZN16CHBThreadAddressC1Eii=0x08072668 _ZN15CHBQueueAddressC1Eti=0x08073d1c _ZN26CHBServiceRequestEventBaseC1Ev=0x080737d0 */

#pragma interface

class CHBComponent {
public:
    static int current() __asm__("FUN_0807543c");
};

class CHBEventObject {
public:
    CHBEventObject();
    virtual ~CHBEventObject();

    int m_4[4];
};

class CHBQueueAddress {
public:
    CHBQueueAddress(unsigned short value1, int value2);

    int m_0;
};

class CHBThreadAddress {
public:
    CHBThreadAddress(int value1, int value2);

    int m_0;
};

class CHBServiceRequestEventBase : public CHBEventObject {
public:
    CHBServiceRequestEventBase();
    virtual ~CHBServiceRequestEventBase();

private:
    CHBThreadAddress m_20;
    int m_24;
    CHBQueueAddress m_28;
    int m_32;
    int m_36;
};

CHBServiceRequestEventBase::CHBServiceRequestEventBase()
    : m_20(32767, -1), m_28(32767, -1)
{
    m_36 = CHBComponent::current();
}
