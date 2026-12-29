/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEventCreator;

class CHBEvent {
public:
    void post(unsigned thread) __asm__("FUN_0807651c");

    int m_0[5];
};

class CHBClassLoaderRequest : public CHBEvent {
public:
    void readContainer() __asm__("FUN_0806c230");
    int vf18() const __asm__("FUN_0806c2ac");
    const CHBEventCreator &creator() const __asm__("FUN_0806c330");

private:
    unsigned short m_20;
};

extern const CHBEventCreator eventCreatorObject __asm__("d_09a6b178");

void CHBClassLoaderRequest::readContainer()
{
    post(m_20);
}

int CHBClassLoaderRequest::vf18() const
{
    return m_20;
}

const CHBEventCreator &CHBClassLoaderRequest::creator() const
{
    return eventCreatorObject;
}
