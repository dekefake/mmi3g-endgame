/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAudioTransitionHandler;
class CAudioVector;

class AudioManager {
public:
    void vf18(const int &conn) __asm__("FUN_0838075c");
    void vf1c(const int &conn) __asm__("FUN_08380784");
    void vf20(const int &event) __asm__("FUN_083807ac");

    int m_0[4];
    CAudioVector *m_16;
    int m_20[3];
    CAudioTransitionHandler *m_32;
};

class CAudioSourceList {
public:
    void setForeground(const int &conn, const int &flag) __asm__("FUN_08380e28");
    void doSetForeground(const int &conn, int value) __asm__("FUN_0838d968");
};

class CAudioTransitionHandler {
public:
    void startNewTransition() __asm__("FUN_083874ac");
};

class CAudioVector {
public:
    void confirm(const int &event) __asm__("FUN_0837ee68");
    void RequestFadeIn(const int &conn) __asm__("FUN_0837f3a4");
    void RequestSource(const int &conn) __asm__("FUN_0837ff78");
};

void AudioManager::vf18(const int &conn)
{
    m_16->RequestSource(conn);
    m_32->startNewTransition();
}

void AudioManager::vf1c(const int &conn)
{
    m_16->RequestFadeIn(conn);
    m_32->startNewTransition();
}

void AudioManager::vf20(const int &event)
{
    m_16->confirm(event);
    m_32->startNewTransition();
}

void CAudioSourceList::setForeground(const int &conn, const int &flag)
{
    doSetForeground(conn, flag);
}
