/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBMethodSession;
class CHBMethodState;
class CHDStationSelectFunction;

class CHBMethodState {
public:
    void setAborted() { m_44 = 1; }

    int m_0[11];
    int m_44;
};

class CHBMethodSession {
public:
    int m_0[31];
    CHBMethodState m_124;
};

class CHDStationSelectFunction {
public:
    int abort(int value) __asm__("FUN_084e7f00");
    CHBMethodSession *session(int senderHandle) __asm__("FUN_08c67528");
};

int CHDStationSelectFunction::abort(int value)
{
    int result = 0;
    CHBMethodSession *methodSession = session(value);
    if (methodSession) {
        methodSession->m_124.setAborted();
        result = 1;
    }
    return result;
}
