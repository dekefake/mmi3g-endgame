/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */

class CDSIChannel;

class CDSIController
{
public:
    CDSIChannel *createChannel() __asm__("FUN_086f96b4");
    void channelAdded(CDSIChannel *channel) __asm__("FUN_086fab40");
    void addChannel() __asm__("FUN_088d0060");
    int m_0[59];
    CDSIChannel *m_channel;
};

void CDSIController::addChannel()
{
    m_channel = createChannel();
    channelAdded(m_channel);
}
