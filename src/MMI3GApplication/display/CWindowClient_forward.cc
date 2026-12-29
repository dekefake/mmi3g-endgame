/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
#pragma interface

struct SWindowPosition {
    short x;
    short y;
};

class CWindowListener
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void activate(const char &state, const SWindowPosition &position, int value);
    virtual void vf14();
    virtual void begin();
    virtual void vf1c();
    virtual void end();
};

class CWindowClient
{
public:
    void activate(const char &state, const SWindowPosition &position, int value) __asm__("FUN_08441e48");
    int m_0[6];
    CWindowListener *m_listener;
};

void CWindowClient::activate(const char &state, const SWindowPosition &position, int value)
{
    if (!state && !position.x && !position.y) {
        if (m_listener)
            m_listener->begin();
    }
    if (m_listener) {
        m_listener->activate(state, position, value);
        if (state == -1 && !position.x && !position.y) {
            if (m_listener)
                m_listener->end();
        }
    }
}
