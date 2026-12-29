/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBInputStream;

class CHBRemoteEvent {
public:
    CHBInputStream &readHeader(CHBInputStream &stream) __asm__("FUN_0807613c");

    int m_0[5];
};

class CHBTerminateReason {
public:
    int m_0;
};

class CHBTerminateRequestEvent : public CHBRemoteEvent {
public:
    void vf20(CHBInputStream &stream) __asm__("FUN_080924b0");

private:
    unsigned short m_20;
    short m_22;
    CHBTerminateReason m_24;
};

CHBInputStream &operator>>(CHBInputStream &stream, unsigned short &value) __asm__("FUN_0805e99c");
CHBInputStream &operator>>(CHBInputStream &stream, CHBTerminateReason &value) __asm__("FUN_0809221c");

void CHBTerminateRequestEvent::vf20(CHBInputStream &stream)
{
    readHeader(stream) >> m_20 >> m_24;
}
