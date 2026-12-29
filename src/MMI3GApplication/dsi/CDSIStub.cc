/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CDSIChannel;

class CDSIStub {
public:
    CDSIChannel *channel() __asm__("FUN_086fd628");

private:
    int m_pad0[11];
    CDSIChannel *m_channel;
};

CDSIChannel *CDSIStub::channel()
{
    return m_channel;
}
