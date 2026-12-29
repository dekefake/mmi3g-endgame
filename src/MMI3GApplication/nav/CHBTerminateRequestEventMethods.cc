/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEventCreator;
class CHBOutputStream;

class CHBEvent {
public:
    void post(unsigned thread) __asm__("FUN_0807651c");

    int m_0[5];
};

class CHBTerminateReason {
public:
    int m_0;
};

class CHBTerminateRequestEvent : public CHBEvent {
public:
    CHBOutputStream &doVf1c() __asm__("FUN_0807615c");
    void readContainer() __asm__("FUN_0809240c");
    const CHBEventCreator &creator() const __asm__("FUN_08092488");
    int vf18() const __asm__("FUN_0809249c");
    void vf1c() __asm__("FUN_080924e8");

private:
    unsigned short m_20;
    short m_22;
    CHBTerminateReason m_24;
};

CHBOutputStream &operator<<(CHBOutputStream &stream, const unsigned short &value) __asm__("FUN_0805e9ba");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBTerminateReason &value) __asm__("FUN_0809223a");
extern const CHBEventCreator eventCreatorObject __asm__("d_09a6b844");

void CHBTerminateRequestEvent::readContainer()
{
    post(m_20);
}

const CHBEventCreator &CHBTerminateRequestEvent::creator() const
{
    return eventCreatorObject;
}

int CHBTerminateRequestEvent::vf18() const
{
    return m_20;
}

void CHBTerminateRequestEvent::vf1c()
{
    doVf1c() << m_20 << m_24;
}
