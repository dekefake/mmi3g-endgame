/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEventCreator;

class CHBEvent {
public:
    void post(unsigned thread) __asm__("FUN_0807651c");

    int m_0[5];
};

class CHBErrorNotificationEvent : public CHBEvent {
public:
    void readContainer() __asm__("FUN_08092804");
    const CHBEventCreator &creator() const __asm__("FUN_08092880");
    int vf18() const __asm__("FUN_08092894");

private:
    unsigned short m_20;
};

extern const CHBEventCreator eventCreatorObject __asm__("d_09a6b854");

void CHBErrorNotificationEvent::readContainer()
{
    post(m_20);
}

const CHBEventCreator &CHBErrorNotificationEvent::creator() const
{
    return eventCreatorObject;
}

int CHBErrorNotificationEvent::vf18() const
{
    return m_20;
}
