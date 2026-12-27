/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CMediaKeyPressedC1EP24CMediaKeyEventDispatcher=0x087834c8 _ZN16CMediaKeyPressedD1Ev=0x08783524 _ZN17CMediaKeyReleasedC1EP24CMediaKeyEventDispatcher=0x08783894 _ZN17CMediaKeyReleasedD1Ev=0x087837bc */
#pragma interface

struct KeySource {
    unsigned short m_device;
    unsigned short m_id;
};

struct KeyInfo {
    int m_0[4];
    int m_state;
};

class CMediaKeyEventDispatcher;

class CMediaKeyPressed {
public:
    CMediaKeyPressed(CMediaKeyEventDispatcher *owner);
    ~CMediaKeyPressed();
    CMediaKeyPressed &operator=(const CMediaKeyPressed &event) __asm__("FUN_08783664");
    int matches(const signed char &code, const KeySource &source) const __asm__("FUN_0836a740");

    int isCode(unsigned char code) const { return code == m_code; }
    int m_0[4];
    unsigned short m_code;
    int m_20[2];
};

class CMediaKeyReleased {
public:
    CMediaKeyReleased(CMediaKeyEventDispatcher *owner);
    ~CMediaKeyReleased();
    CMediaKeyReleased &operator=(const CMediaKeyReleased &event) __asm__("FUN_08783d48");
    int matches(const signed char &code, const KeySource &source) const __asm__("FUN_0836a740");

    int isCode(unsigned char code) const { return code == m_code; }
    int m_0[4];
    unsigned short m_code;
    int m_20[2];
};

int store(KeyInfo &info, const CMediaKeyPressed &event) __asm__("FUN_08783648");
int store(KeyInfo &info, const CMediaKeyReleased &event) __asm__("FUN_08783ef8");

class IMediaKeyListener {
public:
    virtual ~IMediaKeyListener();
    virtual void keyPressed();
    virtual void keyReleased();
    virtual void keyEvent(const signed char &code, const KeySource &source, KeyInfo &info);
    virtual void vf5();
    virtual void keysCleared();
    virtual void vf7();
    virtual void keysLost();
};

class CMediaKeyEventDispatcher {
public:
    void dispatch(const signed char &code, const KeySource &source, KeyInfo &info) __asm__("FUN_08783f14");

private:
    int m_0[6];
    IMediaKeyListener *m_listener;
    CMediaKeyPressed m_pressed;
    CMediaKeyReleased m_released;
};

void CMediaKeyEventDispatcher::dispatch(const signed char &code, const KeySource &source, KeyInfo &info)
{
    if (m_pressed.isCode(code)) {
        if (m_pressed.matches(code, source)) {
            store(info, m_pressed);
            if (m_listener)
                m_listener->keyPressed();
        } else if (source.m_device == 0 && source.m_id == 0 && info.m_state == 0) {
            m_pressed = CMediaKeyPressed(this);
            if (m_listener)
                m_listener->keyPressed();
        }
    }
    if (m_released.isCode(code)) {
        if (m_released.matches(code, source)) {
            store(info, m_released);
            if (m_listener)
                m_listener->keyReleased();
        } else if (source.m_device == 0 && source.m_id == 0 && info.m_state == 0) {
            m_released = CMediaKeyReleased(this);
            if (m_listener)
                m_listener->keyReleased();
        }
    }
    if (code == 0 && source.m_device == 0 && source.m_id == 0) {
        if (m_listener)
            m_listener->keysCleared();
    }
    char text[140];
    if (m_listener)
        m_listener->keyEvent(code, source, info);
    if (code == -1 && source.m_device == 0 && source.m_id == 0) {
        if (m_listener)
            m_listener->keysLost();
    }
}
