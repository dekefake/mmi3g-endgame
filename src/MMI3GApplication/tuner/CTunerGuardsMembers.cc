/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGRequestActionHandler;
class CGRequestTimer;
class CHBMethodSession;
class CMostTunerPropertycb3;

class CGRequestTimer {
public:
    void stop() __asm__("FUN_08359870");

    int m_id;
};

class CGRequestActionHandler {
public:
    void stopTimer() __asm__("FUN_08359890");

    int m_0[2];
    CGRequestTimer m_8;
};

class CHBMethodSession {
public:
    int m_0[42];
    int m_168;
};

class CMostTunerPropertycb3 {
public:
    static bool markHandled() __asm__("FUN_084e6b04");
};

CHBMethodSession *currentSession() __asm__("FUN_08c67528");

void CGRequestActionHandler::stopTimer()
{
    if (m_8.m_id != -1) {
        m_8.stop();
        m_8.m_id = -1;
    }
}

bool CMostTunerPropertycb3::markHandled()
{
    bool handled = false;
    CHBMethodSession *session = currentSession();
    if (session) {
        session->m_168 = 1;
        handled = true;
    }
    return handled;
}
