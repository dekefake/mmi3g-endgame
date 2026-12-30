/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN15CHBMemoryStreamC1Ev=0x0807dd08 _ZN15CHBMemoryStreamD1Ev=0x0807d524 */
#pragma interface

class CHBByteStream {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual int write(const void *data, int size);

private:
    int m_4[4];
};

class CHBByteBuffer {
public:
    CHBByteBuffer &operator=(const CHBByteBuffer &other) __asm__("FUN_0807d6b4");
    CHBByteStream &stream() { return m_stream; }

private:
    int m_0;
    CHBByteStream m_stream;
};

class CHBMemoryStream : public CHBByteBuffer {
public:
    CHBMemoryStream();
    ~CHBMemoryStream();
};

class CHBNetEvent {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void send();

    int m_4[4];
    unsigned char m_type;
    CHBByteBuffer m_payload;
};

CHBNetEvent *createNetEvent() __asm__("FUN_08de4dc4");

void sendNetEvent(unsigned char type, int size, const void *data) __asm__("FUN_08de4df4");

void sendNetEvent(unsigned char type, int size, const void *data)
{
    CHBMemoryStream payload;
    CHBNetEvent *event = createNetEvent();
    event->m_type = type;
    if (size)
        payload.stream().write(data, size);
    event->m_payload = payload;
    event->send();
}
